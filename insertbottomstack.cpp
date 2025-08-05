#include <bits/stdc++.h>
using namespace std;
void insertAtBottom(stack<int> &st, int &element)
{
    // base
    if (st.empty())
    {
        st.push(element);
        return;
    }
    // 1st case
    int temp = st.top();
    st.pop();
    // recursion
    insertAtBottom(st, element);
    // backtrack
    st.push(temp);
}
// stack ki state ko maintain krne ke liye byreference pass kiya
void reversestack(stack<int> &st)
{
    // bbase case
    if (st.empty())
    {
        return;
    }
    // 1st case maii solve krunga
    int temp = st.top();
    st.pop();
    // recursion
    reversestack(st);
    // backtrack
    insertAtBottom(st, temp);
}
void insertsorted(stack<int> &st, int element)
{
    // base case
    if (element > st.top() || st.empty())
    {
        st.push(element);
        return;
    }
    // 1st case
    int temp = st.top();
    st.pop();
    // recursion
    insertsorted(st, element);
    // backtrack
    st.push(temp);
}
void sortstack(stack<int> &st)
{
    // bbase case
    if (st.empty())
    {
        return;
    }
    // 1st case maii solve krunga
    int temp = st.top();
    st.pop();
    sortstack(st);
    insertsorted(st, temp);
}
int main()
{
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(4);
    st.push(30);
    st.push(30);
    int element = 400;
    insertAtBottom(st, element);
    cout << "without reverse" << "\n";
    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
    // cout<<"\n";
    // reversestack(st);
    // cout<<"with reverse"<<"\n";
    // sortstack(st);
    // while (!st.empty())
    // {
    //     cout << st.top()<<" ";
    //     st.pop();
    // }
    return 0;
}

// time complexity
//  O(n2)