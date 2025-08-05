#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
// #define int long long
int dp[20][2][20]; // index,tight,count
int solve(string &s, int idx, int tight, int cnt)
{
    int n = s.size();
    if (idx == n)
    {
        return cnt;
    }
    // tight=1 means elemts are same as the original number
    // tight=0 means elemts are not same as the original number given in a range 0 to element-1
    if (dp[idx][tight][cnt] != -1)
    {
        return dp[idx][tight][cnt];
    } // check if we have already calculated the value for this state
    int limit = (tight == 1 ? s[idx] - '0' : 9);
    // if tight==1 then we can only take the digit at idx otherwise we can take any digit from 0 to 9
    int ans = 0;
    for (int i = 0; i <= limit; i++)
    {
        int updatecnt = cnt + (i == 3 ? 1 : 0);                             // if i==0 then we can take the digit at idx otherwise we can take any digit from 0 to 9
        ans += solve(s, idx + 1, (tight & (i == s[idx] - '0')), updatecnt); // if i==s[idx]-'0' then we can take the digit at idx otherwise we can take any digit from 0 to 9
    }
    return dp[idx][tight][cnt] = ans; // store the result in dp array
}
int main()
{
    int l, r;
    cin >> l >> r;
    string ri = to_string(r);
    memset(dp, -1, sizeof(dp));
    int rightAns = solve(ri, 0, 1, 0); // count of numbers from 1 to r
    memset(dp, -1, sizeof(dp));
    string le = to_string(l - 1);
    int leftAns = solve(le, 0, 1, 0); // count of numbers from 1 to l-1
    cout << rightAns - leftAns << "\n";
    return 0;
}