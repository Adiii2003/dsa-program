#include <bits/stdc++.h>
using namespace std;
class CQueue
{
public:
    int *arr;
    int size;
    int front;
    int rear;
    CQueue(int size)
    {
        arr = new int[size];
        this->size = size;
        front = -1;
        rear = -1;
    }
    void push(int val)
    {
        // check full
        if ((front == 0 && rear == size - 1) || rear == front - 1) // important line
        {
            cout << "queue overflow" << "\n";
        }
        else if (front == -1 && rear == -1) // important
        {
            // empty case
            front++;
            rear++;
            arr[rear] = val;
        }
        else if (rear == size - 1 && front != 0)
        {
            rear = 0;
            arr[rear] = val;
        }
        else
        {
            // normal case
            rear++;
            arr[rear] = val;
        }
    }
    void pop()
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
    bool isempty()
    {
        if (front == -1 && rear == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    int getsize()
    {
        if (front == -1 && rear == -1)
        {
            return 0;
        }
        return rear - front + 1;
    }
    int getfront()
    {
        if (front == -1)
        {
            cout << "no element in queue cannot give front element: " << "\n";
            return -1;
        }
        else
        {
            return arr[front];
        }
    }
    void print()
    {
        cout << "front: " << front << " " << "rear: " << rear << "\n";
        cout << "printing queue: ";
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
    // int getRear()
    // {
    //     // get rear wala code
    // }
};
int main()
{
    // creation
    CQueue q(5);
    q.print();
    q.push(10);
    q.print();

    q.push(20);
    q.print();

    q.push(30);
    q.print();

    q.push(40);
    q.print();

    q.push(50);
    q.print();

    q.push(60);
    q.pop();
    q.pop();
    q.pop();
    q.print();
    q.push(100);
    q.print();
    q.push(110);
    q.print();
    q.push(120);
    q.print();
    q.push(130);
    q.print();
    q.print();
    // cout << "size of queue: " << q.getsize() << "\n";
    // q.pop();
    // q.print();
    // cout << "size of queue: " << q.getsize() << "\n";
    // cout << "queue is empty or not: " << q.isempty() << "\n";
    // q.push(10);
    // q.print(); // rear maii push krne ki koshish krega prr
    //            // rear maii koi bhi space khali nhi haii isliye queue overflow aajaega
    // q.pop();
    // q.pop();
    // q.pop();
    // q.print();
    // cout << q.getfront() << "\n";
    // q.pop();
    // q.print();
    // cout << q.getsize() << "\n";
    return 0;
}
//mod is a heavy operation