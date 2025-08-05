#include <bits/stdc++.h>
using namespace std;
int getKthSmallestElement(int arr[], int k, int n)
{
    priority_queue<int> pq;
    // first k element ko process kro
    // initial state maintain kri comparison ke liye
    for (int i = 0; i < k; i++)
    {
        int element = arr[i];
        pq.push(element);
    }
    // remaining element ko tabhi insert krenge jab voh root saii chota ho
    for (int i = k; i < n; i++)
    {
        int element = arr[i];
        if (element < pq.top())
        {
            pq.pop();
            pq.push(element);
        }
    }
    int ans = pq.top();
    return ans;
}
int getKthLargestElement(int arr[], int k, int n)
{
    priority_queue<int, vector<int>, greater<int>> pq;
    // first k element ko process kro
    // initial state maintain kri comparison ke liye
    for (int i = 0; i < k; i++)
    {
        int element = arr[i];
        pq.push(element);
    }
    // remaining element ko tabhi insert krenge jab voh root saii bada ho
    for (int i = k; i < n; i++)
    {
        int element = arr[i];
        if (element > pq.top())
        {
            pq.pop();
            pq.push(element);
        }
    }
    int ans = pq.top();
    return ans;
}
int main()
{
    // // create ma heap
    // priority_queue<int> pq;
    // // insertion
    // pq.push(10);
    // pq.push(20);
    // pq.push(30);
    // pq.push(40);
    // pq.push(50);
    // cout << "Top element of Heap: " << pq.top() << "\n";
    // // deletion hmesa root node saii hota haii
    // pq.pop();
    // cout << "Top element of Heap: " << pq.top() << "\n";
    // cout << "size of max heap: " << pq.size() << "\n";
    // if (pq.empty())
    // {
    //     cout << "Empty" << "\n";
    // }
    // else
    // {
    //     cout << "Not Empty" << "\n";
    // }
    int arr[] = {3, 5, 6, 7, 8, 9};
    int k = 3;
    int n = 6;
    int ans = getKthSmallestElement(arr, k, n);
    int ans1 = getKthLargestElement(arr, k, n);
    cout << "getKthSmallestElement: " << ans << "\n";
    cout << "getKthLargestElement: " << ans1 << "\n";
    return 0;
}