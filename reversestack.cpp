#include <bits/stdc++.h>
using namespace std;
void insertAtBottom(stack<char>&st,int element){
    if(st.empty()){
        st.push(elemen);
        return;
    }
    int temp=st.top();
    st.pop();
    insertAtBottom(st,element);
    st.push(temp);
}
void reverseStackRecursion(stack<char> &st)
{
    if (st.empty())
    {
        return;
    }
    char top = st.top();
    st.pop();
    reverseStackRecursion(st);
    insertAtBottom(st,top);
}
int main()
{
    string str = "helloworld";
    stack<char> st;
    for (int i = 0; i < str.size(); i++)
    {
        char ch = str[i];
        st.push(ch);
    }
    cout << "\n";
    cout << "stack after reversing is-->";
    reverseStackRecursion(st);
    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;
}