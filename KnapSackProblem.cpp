#include <bits/stdc++.h>
using namespace std;
// capacity and index both changes in recursion

int SolveUsingRecursion(int capacity, int wt[], int profit[], int index, int n)
{
    // base case
    if (index >= n)
    {
        return 0;
    }
    // include
    int include = 0;
    if (wt[index] <= capacity)
    {
        include = profit[index] + SolveUsingRecursion(capacity - wt[index], wt, profit, index + 1, n);
    }
    // exclude
    int exclude = 0 + SolveUsingRecursion(capacity, wt, profit, index + 1, n);
    int ans = max(include, exclude);
    return ans;
}
void printdpArray(vector<vector<int>> &dp)
{
    int n = dp.size();
    int m = dp[0].size();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << dp[i][j] << " ";
        }
    }
    cout << "\n";
}
int SolveUsingMem(int capacity, int wt[], int profit[], int index, int n, vector<vector<int>>& dp)
{
    // base case
    if (index >= n)
    {
        return 0;
    }
    // already exist
    if (dp[capacity][index] != -1)
    {
        return dp[capacity][index];
    }
    // include
    int include = 0;
    if (wt[index] <= capacity)
    {
        include = profit[index] + SolveUsingMem(capacity - wt[index], wt, profit, index + 1, n, dp);
    }
    // exclude
    int exclude = 0 + SolveUsingMem(capacity, wt, profit, index + 1, n, dp);
    dp[capacity][index] = max(include, exclude);
    cout << "for capacity: " << capacity << "and index: " << index << "value is: " << dp[capacity][index] << "\n";
    cout << "\n"
         << "printing the dp array" << "\n";
    printdpArray(dp);
    cout << "\n";
    return dp[capacity][index];
}
// capacity:row and index:column
//bottom up approach
//capacity and index both change in index
//capacity is changing in row
//index is changing in column
int solveUsingTabulation(int capacity, int wt[], int profit[], int n)
{
    vector<vector<int>> dp(capacity + 1, vector<int>(n + 1, -1));
    for (int row = 0; row <= capacity; row++)
    {
        dp[row][n] = 0;
    }
    // for loop ulta use hoga
    // bottom up maii ulta hoga capacity ki disha maii jaega loop
    for (int i = 0; i <= capacity; i++)
    {
        // n ka answer pehle saii hee build hua hoga isliye n-1 saii start kiya
        // code wise ulta hoga kyuki hmm 0 paii answer store kr rhe haii
        for (int j = n - 1; j >= 0; j--)
        {
            // include
            int include = 0;
            if (wt[j] <= i)
            {
                include = profit[j] + dp[i - wt[j]][j + 1];
            }
            // exclude
            int exclude = 0 + dp[i][j + 1];
            dp[i][j] = max(include, exclude);
        }
    }
    // jo recursion maii pass kiya hota haii usko return krte haii
    // maine capacity pass ki aur index ko 0 pass kiya
    return dp[capacity][0];
}
// int solveusingTabulation(int capacity, int wt[], int profit[], int n)
// {
//     // create a dp array
//     vector<vector<int>> dp(capacity + 1, vector<int>(n + 1, -1));
//     // base case
//     for (int row = 0; row <= capacity; row++)
//     {
//         dp[row][n] = 0;
//     }
//     for (int i = 0; i <= capacity; i++)
//     {
//         for (int j = n - 1; j >= 0; j--)
//         {
//             // include
//             int include = 0;
//             if (wt[j] <= i)
//             {
//                 include = profit[j] + dp[i - wt[j]][j + 1];
//             }
//             // exclude
//             int exclude = 0 + dp[i][j + 1];
//             dp[i][j] = max(include, exclude);
//         }
//     }
//     return dp[capacity][0];
// }
int solveUsingTabulationSpaceOptimization(int capacity, int wt[], int profit[], int n)
{
    vector<int> next(capacity + 1, 0);
    vector<int> curr(capacity + 1, 0);

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j <= capacity; j++)
        {
            // include
            int include = 0;
            if (wt[i] <= j)
            {
                include = profit[i] + next[j - wt[i]];
            }
            int exclude = 0 + next[j];
            curr[j] = max(include, exclude);
        }
        // shifting
        next = curr;
    }
    return next[capacity];
}
int solveUsingTabulationSpaceOptimization2(int capacity, int wt[], int profit[], int n)
{
    vector<int> next(capacity + 1, 0);
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = capacity; j >= 0; j--)
        {
            // include
            int include = 0;
            if (wt[i] <= j)
            {
                include = profit[i] + next[j - wt[i]];
            }
            int exclude = 0 + next[j];
            next[j] = max(include, exclude);
        }
        // no  shifting is required in this case
        //  next = curr;
    }
    return next[capacity];
}
int main()
{
    int capacity = 50;
    int wt[] = {10, 20, 30};
    int profit[] = {60, 100, 120};
    // int index = 0;
    int n = 3;
    // creation of 2d dp array
    vector<vector<int>> dp(capacity + 1, vector<int>(n + 1, -1));
    int ans = solveUsingTabulationSpaceOptimization2(capacity, wt, profit, n);
    // printdpArray(dp);
    cout << "max profit is:" << ans << "\n";
    return 0;
}