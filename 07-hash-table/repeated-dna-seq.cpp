#include <vector>
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution
{
public:
    vector<string> findRepeatedDnaSequences(string s)
    {
        vector<string> result;
        unordered_map<string, int> map;

        if (s.size() < 10)
        {
            return result;
        }

        for (int i = 0; i <= s.size() - 10; i++)
        {
            string curr = s.substr(i, 10);
            map[curr]++;

            if (map[curr] == 2)
            {
                result.push_back(curr);
            }
        }
        return result;
    }
};