#include <bits/stdc++.h>
using namespace std;
int main()
{
    // by default max heap hota hee haii humko min heap bnana haii
    // min heap creation
    priority_queue<int, vector<int>, greater<int>> pq;
    // parameter //container //comparator
    // insertion
    pq.push(10);
    pq.push(80);
    pq.push(100);
    cout << "top element of heap: " << pq.top();
    pq.pop();
    cout << "top element of heap: " << pq.top();
    cout << "size: " << pq.size() << "\n";
    if (pq.empty())
    {
        cout << "empty queue" << "\n";
    }
    else
    {
        cout << "not empty" << "\n";
    }
    return 0;
}