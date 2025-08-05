#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

    Node()
    {
        // cout << "i am default def constructor"; // static allocation
        this->next = NULL;
    }
    Node(int data)
    {
        // cout << "i am inside parametrized constructor" << endl;
        this->data = data;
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
    cout << endl;
}
int getLength(Node *head)
{
    Node *temp = head;
    int count = 0;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    return count;
}
void insertAtHead(Node *&head, Node *&tail, int data)
{
    if (head == NULL and tail == NULL)
    {
        // empty ll
        // create new node
        Node *newNode = new Node(data);
        // update head
        head = newNode;
        tail = newNode;
    }
    else
    {
        // create a new node
        Node *newNode = new Node(data);
        // attach new node to head node
        newNode->next = head;
        // update head
        head = newNode;
    }
}
void insertAtTail(Node *&head, Node *&tail, int data)
{
    if (head == NULL)
    {
        // empty ll
        // create node
        Node *newNode = new Node(data);
        // single node haii entire list maii thats why head nad tail ko ispar insert krwa do
        head = newNode;
        tail = newNode;
    }
    else
    {
        // non empty
        // create new node
        Node *newNode = new Node(data);
        // tail node ko attach kro new node saii
        tail->next = newNode;
        // update tail
        tail = newNode;
    }
}
void createTail(Node *&head, Node *&tail)
{
    Node *temp = head;
    while (temp->next != NULL)
    {

        temp = temp->next;
    }
    // jab ye loop khatam hogya hoga
    // then aapka temp wlaa pointer khdaa hoga last node prr
    // tab tail=temp krke tail ko last node prr leaao
    tail = temp;
}
void InsertAtany(Node *&head, Node *&tail, int data, int position)
{
    // assumption position ki value(1 to length+1 tk)
    if (position < 1)
    {
        cout << "cannot insert" << "\n";
    }
    int length = getLength(head);
    // if (position > length)
    // {
    //     cout << "cannot insert" << "\n";
    // }
    if (position == 1)
    {
        insertAtHead(head, tail, data);
    }
    else if (position > length || position == length + 1)
    {
        insertAtTail(head, tail, data);
    }
    else
    {
        // insert at middle position
        // create a node
        Node *newNode = new Node(data);
        // traverse prev curr to position
        // 1st method
        // Node *prev = NULL;
        // Node *curr = head;
        // while (position!=1)
        // {
        //     prev = curr;
        //     curr = curr->next;
        //     position--;
        // }
        // // attach prev to new node
        // prev->next = newNode;
        // newNode->next = curr;

        // 2nd method
        Node *curr = head;
        for (int i = 1; i < position; i++) // jis position prr insert krna haii usse ek prev wali position lenge                                         //
        {
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;
    }
}
void deleteNode(Node *&head, Node *&tail, int position)
{
    // empty list
    int len = 0;
    Node *temp1 = head;
    while (temp1 != NULL)
    {
        temp1 = temp1->next;
        len++;
    }
    if (head == NULL)
    {
        cout << "cannot delete because list is empty";
    }
    if (head == tail)
    {
        // single element
        Node *temp = head;
        delete temp;
        head = NULL;
        tail = NULL;
        return;
    }
    // delete from head

    if (position == 1)
    {
        // first node delete
        Node *temp = head;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }

    else if (position == getLength(head))
    {
        // last node delete
        Node *prev = head;
        while (prev->next != tail)
        {
            prev = prev->next;
        }
        prev->next = NULL;
        // node delete kro
        delete tail;
        // update tail
        tail = prev;
    }
    else
    {
        // head tail mai saii koi change nhi ho rha haii
        Node *prev = NULL;
        Node *curr = head;
        while (position != 1)
        {
            position--;
            prev = curr;
            curr = curr->next;
        }
        // prev ke next maii curr ka naxt add krdo
        prev->next = curr->next;
        // curr ke next ko null bnado
        curr->next = NULL;
        // delete curr
        delete curr;
    }
}
bool checkLoop(Node *&head)
{
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL)
    {
        fast = fast->next;
        if (fast != NULL)
        {
            fast = fast->next;
            slow = slow->next;
        }
        // check for loop
        if (fast == slow)
        {
            return true;
        }
    }
    return false;
}
Node *getStartingPoint(Node *&head)
{
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL)
    {
        fast = fast->next;
        if (fast != NULL)
        {
            fast = fast->next;
            slow = slow->next;
        }
        if (fast == slow)
        {
            break;
        }
    }
    // yha poocha iska matlab slow aur fast meet kr chuke haii
    slow = head;
    // slow and fast move 1 step
    while (fast != slow)
    {
        slow = slow->next;
        fast = fast->next;
    }
    return slow;
}
Node *RemoveCycle(Node *&head)
{
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL)
    {
        fast = fast->next;
        if (fast != NULL)
        {
            fast = fast->next;
            slow = slow->next;
        }
        if (fast == slow)
        {
            break;
        }
    }
    // yha poocha iska matlab slow aur fast meet kr chuke haii
    slow = head;
    // slow and fast move 1 step
    while (fast != slow)
    {
        slow = slow->next;
        fast = fast->next;
    }
    Node *startpoint = slow;
    Node *temp = fast;
    while (temp->next != startpoint)
    {
        temp = temp->next;
    }
    temp->next = NULL;
    // return head;
}
Node *Reverse(Node *head)
{
    Node *prev = NULL;
    Node *curr = head;
    while (curr != NULL)
    {
        Node *nextnode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextnode;
    }
    return prev;
}
void addone(Node *&head)
{
    // reverse
    head = Reverse(head);
    // add 1
    int carry = 1;
    Node *temp = head;
    while (temp->next != NULL)
    {
        int totalsum = temp->data + carry;
        int digit = totalsum % 10;
        carry = totalsum / 10;
        temp->data = digit;
        temp = temp->next;
        if (carry == 0)
        {
            break;
        }
    }
    // process last node
    if (carry != 0)
    {
        int totalsum = temp->data + carry;
        int digit = totalsum % 10;
        carry = totalsum / 10;
        temp->data = digit;
        if (carry != 0)
        {
            Node *newNode = new Node(carry);
            temp->next = newNode;
        }
    }

    // reverse
    head = Reverse(head);
}
Node *ReverseinkthGroup(Node *head, int k)
{
    // base case
    if (head == NULL)
    {
        return head;
    }
    // single node
    if (head->next == NULL)
    {
        return head;
    }
    // reverse first k nodes
    Node *prev = NULL;
    Node *curr = head;
    Node *nextnode = NULL;
    int pos = 0;
    while (curr != NULL && pos < k)
    {
        nextnode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextnode;
        pos++;
    }
    // nextnode is now pointing to (k+1)th node
    if (nextnode != NULL)
    {
        head->next = ReverseinkthGroup(nextnode, k);
    }
    return prev;
}
Node *mergeList(Node *head1, Node *head2)
{
    if (!head1)
    {
        return head2;
    }
    if (!head2)
    {
        return head1;
    }
    Node *temp1 = head1;
    Node *temp2 = head2;
    Node *next1, *next2;
    while (temp1 && temp2)
    {
        next1 = temp1->next;
        next2 = temp2->next;
        temp1->next = temp2;
        if (next1)
        {
            temp2->next = next1;
        }
        temp1 = next1;
        temp2 = next2;
    }
    return head1;
}
int main()
{
    // Node a;//static allocation
    // Node *first = new Node(10);
    // Node *second = new Node(20);
    // Node *third = new Node(30);
    // Node *fourth = new Node(40);
    // Node *fifth = new Node(50); // dynamic allocation
    // // constructor calls in case of static and dynamic allocation
    // Node *tail = fifth;
    // first->next = second;
    // second->next = third;
    // third->next = fourth;
    // fourth->next = fifth;
    // Node *head = first;

    // printll(head);
    // cout << "the lenght of linkedlist is:";
    // cout << getLength(head);
    // cout << "\n";
    // insertAtHead(head, tail, 500);
    // printll(head);
    // cout << "\n";
    // insertAtTail(head, tail, 500);
    // printll(head);
    Node *head = NULL;
    Node *tail = NULL;
    insertAtHead(head, tail, 9);
    insertAtHead(head, tail, 9);
    insertAtHead(head, tail, 9);
    insertAtHead(head, tail, 9);
    // insertAtHead(head, tail, 90);
    // insertAtTail(head, tail, 77);
    // tail->next = head->next;
    // jab bhi koi node node banenge toh constructor call hoga
    // set prev and curr pointer

    // insertAtTail(head, tail, 50);
    // printll(head);
    // InsertAtany(head, tail, 1000, 3);
    // printll(head);
    // cout<<endl;
    // deleteNode(head,tail,1);
    // printll(head);
    printll(head);
    cout << endl;
    addone(head);
    printll(head);
    cout << "\n";
    // deleteNode(head,tail,5);
    // printll(head);
    // cout<<endl;
    // deleteNode(head,tail,3);
    // printll(head);
    // cout<<endl;
    // cout << getStartingPoint(head)->data << "\n";
    // RemoveCycle(head);
    // printll(head);

    return 0;
}

/*why we not directly add head in the currentNew
Node* newHead = new Node(head->data);
    Node* currentOriginal = head->next; // Pointer to traverse the original list
    Node* currentNew = newHead;
The reason we don't directly add head to currentNew is to ensure independence between the original list and the copied list. Here's why this is crucial:

1. Memory Independence
If you directly assign head to currentNew, you're not creating a new node; you're simply copying the pointer to the existing node in the original list. This means:

Both the original and copied lists will share the same nodes.
Any modification to the nodes in one list will also affect the other, which is not desirable when you need a true copy.
2. Deep Copy vs. Shallow Copy
Shallow Copy: Directly copying head to currentNew creates a shallow copy where the original and copied lists point to the same memory.

Example of a shallow copy:
cpp
Copy code
Node* copiedList = head; // This just creates another pointer to the same list
Both head and copiedList refer to the same nodes, leading to shared data.
Deep Copy: Creating a new node with new ensures that each node in the copied list is a separate entity. The copied list has no connection to the original list beyond having the same data values.

3. Avoiding Unintended Side Effects
Consider this scenario:

If you modify a node in the copied list (e.g., change its data or next pointer), the changes would also reflect in the original list if they shared nodes.
Example:
cpp
Copy code
Node* copiedList = head; // Shallow copy
copiedList->data = 100;  // This also modifies the original list's data
By creating new nodes for the copied list, we avoid this issue entirely.

Why Use new Node(head->data)?
The line:

cpp
Copy code
Node* newHead = new Node(head->data);
Creates a completely new node with the same value as the first node in the original list.
This new node (newHead) serves as the starting point of the copied list, ensuring that no memory or pointer is shared between the original and copied lists.
Conclusion
Directly assigning head to currentNew would result in a shallow copy, sharing memory between the lists. Using new ensures a deep copy, where each node is a separate entity, making the copied list fully independent of the original.*/