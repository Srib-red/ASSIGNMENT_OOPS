#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

vector<vector<string>> groupAnagrams(vector<string> &words)
{
    unordered_map<string, vector<string>> mp;
    // Creates a hash map:
    // key → sorted version of a word
    // value → all words that match that key (i.e., anagrams)
    // key "aet" → ["eat", "tea", "ate"]

    for (string w : words)
    {
        string key = w;
        sort(key.begin(), key.end());
        mp[key].push_back(w);
    }

    vector<vector<string>> result;
    for (auto &p : mp)
    {
        result.push_back(p.second);
    }

    return result;
}

int main()
{
    vector<string> words = {"eat", "tea", "tan", "ate", "nat", "bat", "sorup", "rupso"};
    vector<vector<string>> groups = groupAnagrams(words);

    for (const vector<string> &group : groups)
    {
        for (const string &word : group)
        {
            cout << word << " ";
        }
        cout << endl;
    }
    return 0;
}