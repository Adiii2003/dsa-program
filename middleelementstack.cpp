#include <bits/stdc++.h>
using namespace std;
void solve(stack<int> &st, int &pos, int &ans)
{
    // base case
    if (pos == 1)
    {
        // ans = st.top();
        cout<<"deleting element is-->"<<st.top()<<"\n";
        st.pop();
        return;
    }
    // 1 case ham solve krenge
    pos--;
    int temp = st.top();
    st.pop();
    // recursion
    solve(st, pos, ans);
    // backtrack
    st.push(temp); // stack ki state ko preserve krne ke liye backttrack kiya
}
int getMiddleElement(stack<int> &st)
{
    int size1 = st.size();
    if (st.empty())
    {
        cout << "stack is empty no middle element" << "\n";
        return -1;
    }
    else
    {
        // stack is not empty
        // odd
        int pos = 0;
        if (size1 & 1)
        {
            pos = size1 / 2 + 1;
        }
        else
        {
            // even
            pos = size1 / 2;
        }
        int ans = -1;
        solve(st, pos, ans);
        return ans;
    }
}
int main()
{
    stack<int> st;
    st.push(10);
    st.push(20);

    st.push(30);
    st.push(40);
    st.push(50);
    cout<<"size before deleting -->"<<st.size()<<"\n";
    int mid = getMiddleElement(st);
    cout << "Middle element" << mid << "\n";
    cout<<"size after deleting -->"<<st.size()<<"\n";
    return 0;
}