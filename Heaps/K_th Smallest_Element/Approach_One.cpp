#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int kthSmallest(vector<int> &arr, int k) {
        sort(arr.begin(), arr.end());
        return arr[k - 1];
    }
};

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter the value of k: ";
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