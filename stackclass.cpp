#include <bits/stdc++.h>
using namespace std;
class Stack
{
public:
    int *arr;
    int size;
    int top;

    Stack(int size) // stack constructor value initialize krta haii
    {
        arr = new int(size);
        this->size = size;
        this->top = -1;
    }
    // copy constructor
    Stack(const Stack &s)
    {
        size = s.size();
        top = s.top;
        arr = new int[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = s.arr[i];
        }
    }
    // destructor`
    ~Stack()
    {
        delete[] arr;
    }
    void push(int data)
    {
        if (top == size - 1)
        {
            cout << "stack overflow" << "\n";
            return;
        }
        else
        {
            top++;
            arr[top] = data;
        }
    }
    bool isEmpty()
    {
        if (top == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    int getTop()
    {
        if (top == -1)
        {
            cout << "stack empty" << "\n";
            return -1;
        }
        else
        {
            cout << "stack is not empty" << "\n";
            return arr[top];
        }
    }
    void clear()
    {
        if (top == -1)
        {
            cout << "stack is empty" << "\n";
        }
        else
        {
            top = -1;
            cout << "stack is cleared" << "\n";
        }
    }
    int peek(int index)
    {
        if (index < 0 || index > top)
        {
            cout << "Invalid Index" << "\n";
            return -1;
        }
        return arr[index];
    }
    int getSize()
    {
        return top + 1;
    }
    void pop()
    {
        if (top == -1)
        {
            cout << "stack is empty" << "\n";
        }
        else
        {
            arr[top] = 0;
            top--;
        }
    }
    void print()
    {
        cout << "Top: " << top << "\n";
        cout << "topElement-->" << getTop() << "\n";
        cout << "STACK: ";
        for (int i = 0; i < getSize(); i++)
        {
            cout << arr[i] << " ";
            // cout << "\n";
        }
        cout << "\n"
             << "\n";
    }
};
int main()
{
    Stack st(8);
    // push
    st.push(10);
    st.print();
    st.push(30);
    st.print();
    st.push(40);
    st.print();
    cout << "\n"
         << "TOP element: " << st.getTop() << "\n";
    cout << "\n"
         << "size of stack: " << st.getSize() << "\n";

    st.pop();
    if (st.isEmpty())
    {
        cout << "stack is empty" << "\n";
    }
    else
    {
        cout << "stack is not empty" << "\n";
    }
    // st.push(10);
    // st.print();
    // st.push(30);
    // st.print();
    // st.push(40);
    // st.print();
    // st.push(10);
    // st.print();
    // st.push(30);
    // st.print();
    // st.push(40);
    // st.print();

    // st.pop();
    // st.print();
    // st.pop();
    // st.print();
    // st.pop();
    // st.print();
    // st.pop();
    // st.print();
    return 0;
}