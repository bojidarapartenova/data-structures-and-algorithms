#include <unordered_map>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        vector<vector<string>> result;
        unordered_map<string, vector<int>> map;

        for (int i = 0; i < strs.size(); i++)
        {
            string sortedWord = strs[i];
            sort(sortedWord.begin(), sortedWord.end());

            map[sortedWord].push_back(i);
        }

        for (auto entity : map)
        {
            vector<string> group;
            for (auto index : entity.second)
            {
                group.push_back(strs[index]);
            }
            result.push_back(group);
        }

        return result;
    }
};