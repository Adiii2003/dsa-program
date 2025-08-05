#include <bits/stdc++.h>
using namespace std;
bool CheckRedunDantBracket(string &str)
{

    stack<char> st;
    for (unsigned int i = 0; i < str.size(); i++)
    {
        if (str[i] == '(' || str[i] == '*' || str[i] == '/' || str[i] == '+' || str[i] == '-')
        {
            st.push(str[i]);
        }
        else if (str[i] == ')')
        {
            int countoperator = 0;
            while (!st.empty() && st.top() != '(')
            {
                if (st.top() == '*' || st.top() == '/' || st.top() == '+' || st.top() == '-')
                {
                    countoperator++;
                }
                st.pop();
            }
            st.pop();
            // iska matlab koi bhi operator present nhi haii isliye check kia
            if (countoperator == 0)
            {
                return true;
            }
        }
    }
    return false;
}
int main()
{
    string str = "(((a*b)+(a+c)))";
    string str1 = "(a-(a+b))";
    bool check = CheckRedunDantBracket(str1);
    if (check == true)
    {
        cout << "Redundant Bracket Present";
    }
    else
    {
        cout << "Redundant Bracket Not Present";
    }
    return 0;
}