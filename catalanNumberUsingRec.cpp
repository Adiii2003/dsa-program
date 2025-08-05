// #include <bits/stdc++.h>
// using namespace std;
// long long DAT[1000] = {0};
// long long Catalon(int n)
// {
//     long long s = 0;
//     if (n == 0)
//     {
//         return 1;
//     }
//     else
//     {
//         if (n == 1)
//         {
//             return 1;
//         }
//         else
//         {
//             if (DAT[n] == 0)
//             {
//                 for (int i = 0; i < n; i++)
//                 {
//                     s += Catalon(i) * Catalon(n - i - 1); // multiple repeated calls for same number
//                 }
//                 DAT[n] = s;
//             }
//             return DAT[n];
//         }
//     }
// }
// int main()
// {
//     for (int i = 1; i <= 15; i++)
//     {
//         long long x = Catalon(i);
//         cout << i << ":" << x << "\n";
//     }
// }
// // complexity is exponential due to redundant calls

 