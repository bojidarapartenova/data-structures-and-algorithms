#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

int main()
{
    unordered_map<int, int> prefixSumFreq;
    unordered_map<int, int> firstPosition;

    prefixSumFreq[0] = 1;
    firstPosition[0] = -1;

    vector<int> nums;

    int n, k;
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        nums.push_back(a);
    }

    int sum = 0;
    int count = 0;
    int maxLen = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        sum += nums[i];

        int curr = sum - k;

        if (prefixSumFreq.find(curr) != prefixSumFreq.end())
        {
            count += prefixSumFreq[curr];
        }

        if (firstPosition.find(curr) != firstPosition.end())
        {
            maxLen = max(maxLen, i - firstPosition[curr]);
        }

        prefixSumFreq[sum]++;

        if (firstPosition.find(sum) == firstPosition.end())
        {
            firstPosition[sum] = i;
        }
    }

    if (count == 0)
    {
        cout << -1;
    }
    else
    {
        cout << maxLen << " " << count;
    }
}