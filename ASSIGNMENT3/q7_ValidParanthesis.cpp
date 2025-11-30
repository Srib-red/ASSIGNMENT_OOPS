#include <iostream>
#include <stack>
#include <string>
#include <unordered_map>
using namespace std;

bool isValid(const string &s)
{
    unordered_map<char, char> MapBracket = {{']', '['}, {'}', '{'}, {')', '('}};

    stack<char> st;

    for (char ch : s)
    {
        if (ch == '(' || ch == '{' || ch == '[')
        {
            st.push(ch);
        }

        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (st.empty())
                return false;

            char item = st.top();
            st.pop();

            if (item != MapBracket[ch])
            {
                return false;
            }
        }
    }
    return st.empty();
}

int main()
{
    string s = "{[()]})";

    if (isValid(s))
        cout << "Valid Brackets.\n";
    else
        cout << "Invalid Brackets.\n";
    return 0;
}