#include<iostream>
#include<vector>
#include<queue>

using namespace std;

class Node {
public:
    int data;
    int row;
    int col;

    Node(int data, int row, int col) {
        this->data = data;
        this->row = row;
        this->col = col;
    }
};

class Compare {
public:
    bool operator()(Node* a, Node* b) {
        return a->data > b->data;   // Min Heap
    }
};

vector<int> mergeKSortedArrays(vector<vector<int>> &kArrays, int k) {

    priority_queue<Node*, vector<Node*>, Compare> minHeap;

    // Push the first element of every array into the min heap
    for (int i = 0; i < k; i++) {
        if (!kArrays[i].empty()) {
            Node* temp = new Node(kArrays[i][0], i, 0);
            minHeap.push(temp);
        }
    }

    vector<int> ans;

    while (!minHeap.empty()) {

        // Get the smallest element
        Node* temp = minHeap.top();
        minHeap.pop();

        ans.push_back(temp->data);

        int row = temp->row;
        int col = temp->col;

        // Push the next element from the same array
        if (col + 1 < kArrays[row].size()) {
            Node* next = new Node(kArrays[row][col + 1], row, col + 1);
            minHeap.push(next);
        }
    }

    return ans;
}
