#include <iostream>
#include <vector>
#include <unordered_map>
#include <stack>
using namespace std;

unordered_map<int, int> nextGreaterElement(vector<int> &nums)
{
    int n = nums.size(); // nums = [4, 11, 6, 25]
    unordered_map<int, int> result1;
    stack<int> st;

    for (int i = n - 1; i >= 0; i--)
    {
        int current = nums[i];
        while (!st.empty() && st.top() <= current)
        {
            st.pop();
        }

        result1[current] = st.empty() ? -1 : st.top();

        st.push(current);
    }

    return result1;
}

int main()
{
    vector<int> nums = {4, 5, 33, 11, 2, 25};

    unordered_map<int, int> ans = nextGreaterElement(nums);

    cout<<"element -> NextGreaterElement\n";
    for (int i = nums.size() - 1; i >= 0; i--)
    {
        int x = nums[i];
        cout << x << " -> " << ans[x] << endl;
    }

    return 0;
}