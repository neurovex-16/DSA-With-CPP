#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int getKthLargest(vector<int> &arr, int k)
{
    vector<int> sumStore;
    int n = arr.size();

    // Store all subarray sums
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];
            sumStore.push_back(sum);
        }
    }

    // Sort the sums
    sort(sumStore.begin(), sumStore.end());

    // Return kth largest sum
    return sumStore[sumStore.size() - k];
}

int main()
{
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int k;
    cout << "Enter the value of k: ";
    cin >> k;

    int totalSubarrays = n * (n + 1) / 2;

    if (k > totalSubarrays || k <= 0)
    {
        cout << "Invalid value of k!" << endl;
        return 0;
    }

    cout << "\nThe " << k << "th largest subarray sum is: "
         << getKthLargest(arr, k) << endl;

    return 0;
}