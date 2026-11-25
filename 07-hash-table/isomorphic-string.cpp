#include <unordered_map>
#include <string>
using namespace std;

class Solution
{
public:
    bool isIsomorphic(string s, string t)
    {
        unordered_map<char, char> forward;
        unordered_map<char, char> backward;

        for (int i = 0; i < s.size(); i++)
        {
            if (forward.contains(s[i]) && forward[s[i]] != t[i])
            {
                return false;
            }

            if (backward.contains(t[i]) && backward[t[i]] != s[i])
            {
                return false;
            }

            forward.insert({s[i], t[i]});
            backward.insert({t[i], s[i]});
        }
        return true;
    }
};