#include <iostream>
#include <vector>
#include <unordered_map>
#include <climits>
using namespace std;

class Solution {
public:
    int mostFreqEle(vector<int>& arr) {
        unordered_map<int, int> count;

        // Count the frequency of each element
        for (int x : arr) {
            count[x]++;
        }

        int maxFreq = 0;
        int ans = INT_MIN;

        // Find the element with maximum frequency
        // If frequencies are equal, choose the larger element
        for (auto &it : count) {
            if (it.second > maxFreq) {
                maxFreq = it.second;
                ans = it.first;
            }
            else if (it.second == maxFreq && it.first > ans) {
                ans = it.first;
            }
        }

        return ans;
    }
};

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution obj;
    int result = obj.mostFreqEle(arr);

    cout << "Element with maximum frequency: " << result << endl;

    return 0;
}