#include <bits/stdc++.h>
using namespace std;
class DEQUE
{
public:
    int *arr;
    int size;
    int front;
    int rear;
    DEQUE(int size)
    {
        arr = new int[size];
        this->size = size;
        front = -1;
        rear = -1;
    }
    void pushFront(int val)
    {
        if (front == 0 && rear == size - 1 || (rear == front - 1))
        {
            cout << "overflow" << "\n";
        }
        else if (front == -1 && rear == -1)
        {
            front++;
            rear++;
            arr[front] = val;
        }
        else if (front == 0 && rear != size - 1)
        {
            front = size - 1;
            arr[front] = val;
        }
        else
        {
            front--;
            arr[front] = val;
        }
    }
    void pushBack(int val)
    {
        // overflow
        // empty case
        // normal flow
        if (rear == size - 1)
        {
            cout << "overflow" << "\n";
        }
        else if (front == -1 && rear == -1)
        {
            front++;
            rear++;
            arr[rear] = val;
        }
        else
        {
            rear++;
            arr[rear] = val;
        }
    }
    void popFront()
    {
        // underflow
        if (front == -1 && rear == -1)
        {
            cout << "queue underflow" << "\n";
            return;
        }
        else if (front == rear)
        {
            // empty case->single element
            arr[rear] = -1;
            front = -1;
            rear = -1;
        }
        else if (front == size - 1)
        {
            arr[front] = -1;
            front = 0;
        }
        else
        {
            // normal case
            arr[front] = -1;
            front++;
        }
    }
    void popBack()
    {
        // underflow
        // single element
        //  ..normalflow
        if (front == -1 && rear == -1)
        {
            cout << "queue underflow" << "\n";
            return;
        }
        else if (front == rear)
        {
            arr[rear] = -1;
            front = -1;
            rear = -1;
        }
        else if(rear==0)
        {
            arr[rear]=-1;
            rear=size-1;
        }
        else
        {
            arr[rear] = -1;
            rear--;
        }
    }
};
int main()
{

    return 0;
}