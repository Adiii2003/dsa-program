#include <bits/stdc++.h>
using namespace std;
int main()
{
    //creation
    queue<int>q;
    //insertion
    q.push(5);
    q.push(10);
    q.push(30);
    q.push(50);
    //size
    cout<<"font element"<<q.front()<<"\n";
    cout<<"size of queue"<<q.size()<<"\n";
    if(q.empty())
    {
        cout<<"queue is empty";
    }
    else{
        cout<<"queue is not empty";
    }
    //remove
    q.pop();
    cout<<"last element"<<q.back()<<"\n";
    return 0;
}