#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int getKthLargest(vector<int> &arr, int k)
{
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int n = arr.size();

    // Generate all subarray sums
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += arr[j];

            if (minHeap.size() < k)
            {
                minHeap.push(sum);
            }
            else if (sum > minHeap.top())
            {
                minHeap.pop();
                minHeap.push(sum);
            }
        }
    }

    return minHeap.top();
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

    if (k <= 0 || k > totalSubarrays)
    {
        cout << "Invalid value of k!" << endl;
        return 0;
    }

    cout << "\nThe " << k << "th largest subarray sum is: "
         << getKthLargest(arr, k) << endl;

    return 0;
}