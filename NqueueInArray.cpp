#include <bits/stdc++.h>
using namespace std;
class KQueue
{
public:
    int n, k, freespot;
    int *arr, *front, *next, *rear;
    KQueue(int _n, int _k) : n(_n), k(_k), freespot(0)
    {
        arr = new int[n];
        next = new int[n];
        front = new int[k];
        rear = new int[k];
        for (int i = 0; i < k; i++)
        {
            front[i] = rear[i] = -1;
        }
        for (int i = 0; i < n; i++)
        {
            next[i] = i + 1;
        }
        next[n - 1] = -1;
    }
    // push x into qith queue
    bool push(int x, int qi)
    {
        // overflow
        if (freespot == -1)
        {
            cout << "overflow" << "\n";
            return false;
        }
        // find free free index
        int index = freespot;
        // update freespot
        freespot = next[index];
        // if first element in qi
        if (front[qi] == -1)
        {
            front[qi] = index;
        }
        else
        {
            // link new node in that queue rearest element
            // link kr rha haii new element ko
            // rear[qi] ki next ko index se
            next[rear[qi]] = index;
        }
        // update next
        next[index] = -1;
        // update rear
        rear[qi] = index;
        arr[index] = x;
        return true;
    }
    // pop element for qith queue
    int pop(int qi)
    {
        if (front[qi] == -1)
        {
            return -1;
        }
        // find index
        int index = front[qi];
        // front update
        front[qi] = next[index];
        // update freespot
        next[index] = freespot;
        freespot = index;
        return arr[index];
    }
    ~KQueue()
    {
        delete[] arr;
        delete[] front;
        delete[] rear;
        delete[] next;
    }
};
int main()
{
    KQueue kq(8, 3);
    cout << kq.push(1, 0) << "\n";
    cout << kq.push(2, 0) << "\n";
    cout << kq.push(3, 1) << "\n";
    cout << kq.push(3, 0) << "\n";
    cout << kq.pop(1) << "\n";
    cout << kq.pop(1) << "\n";
    cout << kq.pop(1) << "\n";
    cout << kq.pop(0) << "\n";
    cout << kq.pop(0) << "\n";
    cout << kq.pop(0) << "\n";
    cout << kq.pop(0) << "\n";
    cout << kq.pop(1) << "\n";
    return 0;
}