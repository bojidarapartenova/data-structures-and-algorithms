#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_set>
using namespace std;

class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        unordered_set<int> set;
        for (int i = 0; i < nums.size(); i++)
        {
            set.insert(nums[i]);
        }

        int maxLen = 0;
        for (auto x : set)
        {
            if (set.find(x - 1) == set.end())
            {
                int currLen = 1;
                int current = x;

                while (set.find(current + 1) != set.end())
                {
                    current++;
                    currLen++;
                }

                maxLen = max(currLen, maxLen);
            }
        }
        return maxLen;
    }
};