#include <bits/stdc++.h>
using namespace std;
vector<int> nextsmallerelement(int *arr, int size)
{
    vector<int> ans(size);
    stack<int> st;
    st.push(-1);
    for (int i = size - 1; i >= 0; i--)
    {
        int curr = arr[i];
        while (!st.empty() && st.top() >= curr)
        {
            st.pop();
        }
        ans[i] = st.top();
        st.push(curr);
    }
    return ans;
}
int main()
{
    int arr[5] = {8, 4, 6, 2, 3};
    int size = 5;
    vector<int> ans(size);
    ans = nextsmallerelement(arr, size);
    for (auto i : ans)
    {
        cout << i << " ";
    }
    return 0;
}