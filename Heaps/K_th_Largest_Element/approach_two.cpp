#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int kthLargest(vector<int>& arr, int k) {

    priority_queue<int, vector<int>, greater<int>> minHeap;

    for (int num : arr) {
        minHeap.push(num);

        if (minHeap.size() > k) {
            minHeap.pop();
        }
    }

    return minHeap.top();
}

int main() {
    int n, k;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the value of k: ";
    cin >> k;

    if (k > n || k <= 0) {
        cout << "Invalid value of k!" << endl;
        return 0;
    }

    cout << "The " << k << "th largest element is: "
         << kthLargest(arr, k) << endl;

    return 0;
}