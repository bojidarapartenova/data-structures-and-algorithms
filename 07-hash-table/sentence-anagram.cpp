#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

void fillMap(unordered_map<string, int> &map, int &count)
{
    for (int i = 0; i < count; i++)
    {
        string word;
        cin >> word;
        map[word]++;
    }
}

int main()
{
    int tests;
    cin >> tests;

    for (int i = 0; i < tests; i++)
    {
        int s1, s2;
        cin >> s1 >> s2;

        unordered_map<string, int> words1;
        unordered_map<string, int> words2;

        fillMap(words1, s1);
        fillMap(words2, s2);

        bool flag = true;
        for (auto entity : words2)
        {
            string word = entity.first;

            if (words1.find(word) == words1.end())
            {
                flag = false;
                break;
            }

            if (words1[word] < words2[word])
            {
                flag = false;
                break;
            }
        }
        if (flag == true)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
}