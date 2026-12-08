#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

// Node class
class Node {
public:
    int data;
    int row;
    int col;

    Node(int d, int r, int c) {
        data = d;
        row = r;
        col = c;
    }
};

// Comparator for Min Heap
class Compare {
public:
    bool operator()(Node* a, Node* b) {
        return a->data > b->data;
    }
};

// Function to find the smallest range
vector<int> findSmallestRange(vector<vector<int>>& mat, int k, int n) {

    int mini = INT_MAX;
    int maxi = INT_MIN;

    priority_queue<Node*, vector<Node*>, Compare> minHeap;

    // Insert first element of every list into heap
    for (int i = 0; i < k; i++) {
        int element = mat[i][0];

        mini = min(mini, element);
        maxi = max(maxi, element);

        minHeap.push(new Node(element, i, 0));
    }

    int start = mini;
    int end = maxi;

    while (!minHeap.empty()) {

        // Get minimum element
        Node* temp = minHeap.top();
        minHeap.pop();

        mini = temp->data;

        // Update answer if current range is smaller
        if (maxi - mini < end - start) {
            start = mini;
            end = maxi;
        }

        // Move to next element in the same list
        if (temp->col + 1 < n) {

            int nextElement = mat[temp->row][temp->col + 1];

            maxi = max(maxi, nextElement);

            minHeap.push(new Node(nextElement,
                                  temp->row,
                                  temp->col + 1));
        }
        else {
            // One list is exhausted
            break;
        }
    }

    return {start, end};
}

int main() {

    int k, n;

    cout << "Enter number of sorted lists (k): ";
    cin >> k;

    cout << "Enter number of elements in each list (n): ";
    cin >> n;

    vector<vector<int>> mat(k, vector<int>(n));

    cout << "\nEnter the sorted lists:\n";

    for (int i = 0; i < k; i++) {
        cout << "List " << i + 1 << ": ";
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }

    vector<int> ans = findSmallestRange(mat, k, n);

    cout << "\nSmallest Range = ["
         << ans[0] << ", " << ans[1] << "]\n";

    cout << "Range Length = "
         << ans[1] - ans[0] + 1 << endl;

    return 0;
}