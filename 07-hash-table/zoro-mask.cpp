#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <set>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> masks;
    set<int> result;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        masks.push_back(a);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= masks[i]; j++)
        {
            if ((masks[i] | j) == masks[i])
            {
                result.insert(j);
            }
        }
    }

    cout << result.size();
}
