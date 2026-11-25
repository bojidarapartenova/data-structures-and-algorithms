#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <climits>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> arr;
    unordered_map<int, int> map;
    int min = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr.push_back(a);
    }

    for (int i = 0; i < n; i++)
    {
        if (map.find(arr[i]) == map.end())
        {
            map.insert({arr[i], i});
        }
        else
        {
            int dist = i - map[arr[i]];
            if (dist < min)
            {
                min = dist;
            }

            map[arr[i]] = i;
        }
    }

    cout << min;
}
