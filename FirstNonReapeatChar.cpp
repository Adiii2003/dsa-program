#include <bits/stdc++.h>
using namespace std;

int main()
{
    string str = "geeksforgeeksandgeeksquizfor";
    queue<int> q;
    // queue ka use isliye kiya answer ka track rkhne ke liye kyuki queue maii left saii right movement bahut simple hoti haii

    int freq[26] = {0};
    int n = str.length();
    for (int i = 0; i < n; i++)
    {
        char ch = str[i];
        freq[ch - 'a']++;
        // ch ko a index saii map krwa diya
        q.push(ch);

        // answer find kre
        while (!q.empty())
        {
            char FrontChar = q.front();
            if (freq[FrontChar - 'a'] > 1)
            {
                // yaani ye answer nhi haii
                q.pop();
            }
            else
            {
                //==1 wala case
                // yhi answer haii
                cout << FrontChar << "->";
                break;
            }
        }
        if (q.empty())
        {
            // iska mtlb koi answer nhi nikla
            cout << "#" << "->";
        }
    }
    return 0;
}