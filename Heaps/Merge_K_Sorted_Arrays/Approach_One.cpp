#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> mergeKSortedArrays(vector<vector<int>> &kArrays, int k)
{
    vector<int> ans;

    // Store all elements in one vector
    for (int i = 0; i < k; i++)
    {
        for (int num : kArrays[i])
        {
            ans.push_back(num);
        }
    }

    // Sort the merged array
    sort(ans.begin(), ans.end());

    return ans;
}