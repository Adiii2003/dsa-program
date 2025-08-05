#include <bits/stdc++.h>
using namespace std;
class Queue
{
public:
    int *arr;
    int size;
    int front;
    int rear;
    Queue(int size)
    {
        arr = new int[size];
        this->size = size;
        front = -1;
        rear = -1;
    }
    void push(int val)
    {
        // check full
        if (rear == size - 1)
        {
            cout << "queue overflow" << "\n";
            return;
        }
        else if (front == -1 && rear == -1)
        {
            // empty case
            front++;
            rear++;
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
        cout << "printing queue: ";
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
    int getRear()
    {
        // get rear wala code
        if (rear == -1)
        {
            cout << "no elenent in queue cannot give rear element: " << "\n";
            return -1;
        }
        else
        {
            return arr[rear];
        }
    }
};
int main()
{
    // creation
    Queue q(5);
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
    cout << "size of queue: " << q.getsize() << "\n";
    q.pop();
    q.print();
    cout << "size of queue: " << q.getsize() << "\n";
    cout << "queue is empty or not: " << q.isempty() << "\n";
    q.push(10);
    q.print(); // rear maii push krne ki koshish krega prr
               // rear maii koi bhi space khali nhi haii isliye queue overflow aajaega
    q.pop();
    q.pop();
    q.pop();
    q.print();
    cout << q.getfront() << "\n";
    q.pop();
    q.print();
    cout << q.getsize() << "\n";
    return 0;
}