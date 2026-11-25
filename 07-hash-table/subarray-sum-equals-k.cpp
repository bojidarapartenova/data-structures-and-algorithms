#include <unordered_map>
#include <vector>
using namespace std;

class Solution
{
public:
    int subarraySum(vector<int> &nums, int k)
    {
        int count = 0;
        unordered_map<int, int> map;
        map[0] = 1;

        int currSum = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            currSum += nums[i];
            int prefixSum = currSum - k;

            if (map.contains(prefixSum))
            {
                count += map[prefixSum];
            }

            map[currSum]++;
        }
        return count;
    }
};