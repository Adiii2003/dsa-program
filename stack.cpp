#include <bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    cout << "size of stack is-->" << st.size() << "\n";
    // remove
    st.pop();
    // check empty
    if (st.empty())
    {
        cout << "stcak is empty" << "\n";
    }
    else
    {
        cout << "stack is not empty" << "\n";
    }
    // check top element
    cout << st.top() << "\n";
}