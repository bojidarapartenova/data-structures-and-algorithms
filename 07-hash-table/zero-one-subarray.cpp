#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        if (a == 0)
        {
            a = -1;
        }
        arr.push_back(a);
    }

    unordered_map<int, int> map;
    map[0] = -1;
    int len = 0;
    int currSum = 0;
    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];

        if (map.find(currSum) != map.end())
        {
            len = max(len, i - map[currSum]);
        }
        else
        {
            map[currSum] = i;
        }
    }
    cout << len;
}
