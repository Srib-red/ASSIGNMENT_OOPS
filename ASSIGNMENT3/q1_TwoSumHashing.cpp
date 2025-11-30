#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>

using namespace std;

vector<pair<int, int>> TwoSumPairs(const vector<int> &v, int target)
{
    unordered_map<int, int> mp;
    set<pair<int, int>> result;

    for (int x : v)
    {
        mp[x]++;
    }

    for (int x : v)
    {
        int y = target - x;

        if (mp.find(y) != mp.end())
        {

            if (x == y && mp[x] < 2)
                continue;

            int a = min(x, y);
            int b = max(x, y);

            result.insert({a, b});
        }
    }
    return vector<pair<int, int>>(result.begin(), result.end());
}

int main()
{
    vector<int> v = {2, 7, 11, 15, 7, -2, 9, 1};
    int target = 9;

    vector<pair<int, int>> ans = TwoSumPairs(v, target);

    for (auto &p : ans)
    {
        cout << p.first << " , " << p.second << endl;
    }
    return 0;
}