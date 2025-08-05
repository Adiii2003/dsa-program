#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *prev;
    Node *next;
    Node()
    {
        this->prev = NULL;
        this->next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
};
void printll(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
}
int findLength(Node *&head)
{
    Node *temp = head;
    int len = 0;
    while (temp != NULL)
    {
        len++;
        temp = temp->next;
    }
    return len;
}
void inserthead(Node *&head, Node *&tail, int data)
{
    // ll is empty
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        // ll is not empty
        Node *newNode = new Node(data);
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}
void inserttail(Node *&head, Node *&tail, int data)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        Node *newNode = new Node(data);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}
void insertatany(Node *&head, Node *&tail, int data, int position)
{
    // time complexity=O(n)
   
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
         int len = findLength(head);
        if (position == 1)
        {
            inserthead(head, tail, data);
        }
        else if (position == len+1)
        {
            inserttail(head, tail, data);
        }
        else
        {
            Node *newNode = new Node(data);
            Node *prevNode = NULL;
            Node *currNode = head;
            while (position != 1)
            {
                position--;
                prevNode = currNode;
                currNode = currNode->next;
            }
            prevNode->next = newNode;
            newNode->prev = prevNode;
            newNode->next = currNode;
            currNode->prev = newNode;
            
        }
    }
}
void deleteNode(Node *&head, Node *&tail, int position)
{
   
    if (head == NULL)
    {
        cout << "cannot delete beacuse linked list is empty" << "\n";
        return;
    }
    if (head == tail)
    {
        Node *temp = head;
        delete temp;
        head = NULL;
        tail = NULL;
        cout<<"NULL"<<"\n";
        return;
    }
     int length = findLength(head);
    if (position == 1)
    {
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        head->prev = NULL;
        delete temp;
    }

    else if (position == length)
    {
        Node *prevNode = tail->prev;
        prevNode->next = NULL;
        tail->prev = NULL;
        delete tail;
        tail = prevNode;
    }
    else
    {
        // set prev curr and next node
        Node *prevNode = NULL;
        Node *currNode = head;
        while (position != 1)
        {
            position--;
            prevNode = currNode;
            currNode = currNode->next;
        }
        Node *nextNode = currNode->next;

        prevNode->next = nextNode;
        currNode->prev = NULL;
        currNode->next = NULL;
        nextNode->prev = prevNode;
        delete currNode;
    }
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    inserthead(head, tail, 10);
    inserthead(head, tail, 20);
    inserthead(head, tail, 30);
    inserthead(head, tail, 40);
    inserthead(head, tail, 50);
    printll(head);
    cout << "\n";
    // inserttail(head, tail, 1000);
    // printll(head);
    // cout << "\n";
    // insertatany(head, tail, 78, 3);
    // printll(head);
    // cout << "\n";
    deleteNode(head, tail, 1);
    printll(head);
    cout << "\n";
    deleteNode(head, tail, 1);
    printll(head);
    cout << "\n";
    deleteNode(head, tail, 1);
    printll(head);
    cout << "\n";
    deleteNode(head, tail, 1);
    printll(head);
    cout << "\n";
    deleteNode(head, tail, 1);
    printll(head);
    cout << "\n";
    cout << "length of linked list-->" << findLength(head) << "\n";
    deleteNode(head, tail, 1);
    printll(head);
    cout << "\n";
    return 0;
}