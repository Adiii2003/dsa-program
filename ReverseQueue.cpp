#include <bits/stdc++.h>
using namespace std;
void ReverseQueue(queue<int> &q) // original string string ke andar changes dekhna chahte haii
{
    // effective sapce complexity is n
    stack<int> s;
    // one by one queue saii element lo aur satck maii dalo
    while (!q.empty())
    {
        int front_element = (q.front());
        q.pop();
        s.push(front_element);
    }
    // one by one stack saii element lo aur queue maii dal do
    while (!s.empty())
    {
        int element = s.top();
        s.pop();
        q.push(element);
    }
}
void ReverseQueueREC(queue<int> &q)
{
    if (q.empty())
    {
        return;
    }
    int element = q.front();
    q.pop();
    ReverseQueueREC(q);
    q.push(element);
}
void reverseFirstK(queue<int> &q, int k)
{
    stack<int> s;
    int n = q.size();
    if (k > n || k == 0)
    {
        return;
    }
    // push first k element into stack
    for (int i = 0; i < k; i++)
    {
        int element = q.front();
        q.pop();
        s.push(element);
    }
    // push all k  element into queue
    while (!s.empty())
    {
        int temp = s.top();
        s.pop();
        q.push(temp);
    }
    // pop and push first (n-k) element into queue again
    for (int i = 0; i < n - k; i++)
    {
        int temp = q.front();
        q.pop();
        q.push(temp);
    }
}
void interlevae(queue<int> &first)
{
    queue<int> second;
    // push first half of first queue in second queue
    int size = first.size();
    for (int i = 0; i < size / 2; i++)
    {
        int temp = first.front();
        first.pop();
        second.push(temp);
    }
    // merge both half
    // into the original queue
    for (int i = 0; i < size / 2; i++)
    {
        int temp = second.front();
        second.pop();
        first.push(temp);
        temp = first.front();
        first.pop();
        first.push(temp);
    }
}
void printFirstNEAGTIVE(int *arr, int n, int k)
{
    deque<int> dq;
    // process first k element first window
    for (int index = 0; index < k; index++)
    {
        int element = arr[index];
        if (element < 0)
        {
            dq.push_back(index);
        }
    }
    // first window ka answer print krdo
    // if (dq.empty())
    // {
    //     cout << "0" << "\n";
    // }
    // else
    // {
    //     cout << arr[dq.front()] << " ";
    // }
    // process remaining windows->removal an addition
    for (int index = k; index < n; index++)
    {
        // aage badhne saii purani window ka answer check krlo
        //1st window ka answer print krdo
        if (dq.empty())
        {
            cout << "0" << "\n";
        }
        else
        {
            cout << arr[dq.front()] << " ";
        }
        // cout << dq.front() << " ";
        // removal -jo bhi index out of range haii usko queue maii saii remove krdo
        if (index - dq.front() >= k)
        {
            dq.pop_front();
        }

        // addition
        if (arr[index] < 0)
        {
            dq.push_back(index);
        }
    }
    // last window ka answer print krdo
    if (dq.empty())
    {
        cout << "0" << "\n";
    }
    else
    {
        cout << arr[dq.front()] << " ";
    }
}
int main()
{
    int arr[] = {2, -5, 4, -1, -2, 0, 5};
    int size = 7;
    int k = 3;
    printFirstNEAGTIVE(arr, size, k);
    // queue<int> q;
    // q.push(10);
    // q.push(20);
    // q.push(30);
    // q.push(40);
    // q.push(50);
    // q.push(60);
    // cout << "printing element before reverse" << "\n";
    // while (!q.empty())
    // {
    //     int element = q.front();
    //     q.pop();
    //     cout << element << " ";
    // }
    // reverseFirstK(q, 4);
    // interlevae(q);
    // cout << "printing element after reverse" << "\n";
    // // ReverseQueueREC(q);
    // // cout << "printing element" << "\n";
    // while (!q.empty())
    // {
    //     int element = q.front();
    //     q.pop();
    //     cout << element << " ";
    // }

    return 0;
}
