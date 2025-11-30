#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int,int>> mergeIntervals(vector<pair<int,int>> &intervals) {
    if (intervals.empty())
        return {};

    sort(intervals.begin(), intervals.end());

    vector<pair<int,int>> merged;
    merged.push_back(intervals[0]);

    for (int i = 1; i < intervals.size(); i++) {
        pair<int,int> &last = merged.back();
        pair<int,int> &curr = intervals[i];

        if (curr.first <= last.second) {
            last.second = max(last.second, curr.second);
        }
        else {
            merged.push_back(curr);
        }
    }

    return merged;
}

int main() {
    vector<pair<int,int>> intervals = {{1,3}, {2,6}, {8,10}, {15,18}};

    vector<pair<int,int>> ans = mergeIntervals(intervals);

    for (int i = 0; i < ans.size(); i++)
        cout << "[" << ans[i].first << "," << ans[i].second << "] ";
}
