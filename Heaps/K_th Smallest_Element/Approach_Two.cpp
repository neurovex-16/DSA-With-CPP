// Using Max Heap

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int kthSmallest(vector<int> &arr, int k) {

        // Max Heap
        priority_queue<int> maxHeap;

        // Traverse the array
        for (int i = 0; i < arr.size(); i++) {

            // Insert current element
            maxHeap.push(arr[i]);

            // Keep only k elements in the heap
            if (maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        // Top of the heap is the kth smallest element
        return maxHeap.top();
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter k: ";
    cin >> k;

    if (k < 1 || k > n) {
        cout << "Invalid value of k!" << endl;
        return 0;
    }

    Solution obj;
    cout << "The " << k << "th smallest element is: "
         << obj.kthSmallest(arr, k) << endl;

    return 0;
}