#include <bits/stdtr1c++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->data = val;
        this->left = NULL;
        this->right = NULL;
    }
};
// single node ko tree maii add krne ka kaam kr rha haii yeh function
Node *insertIntoBST(Node *root, int data)
{
    if (root == NULL)
    {
        root = new Node(data);
        return root;
    }
    // its not the first node
    if (data < root->data)
    {
        root->left = insertIntoBST(root->left, data); // root left right attach krne ka kaam kr rha haii
    }
    else
    {
        root->right = insertIntoBST(root->right, data);
    }
    return root;
}
// mujhko actual changes root maii save krna haii root ki copy maii nhi isliye byreference pass kiya
// tree maii insert krne ka kaam kr rha haii yeh function
void createBST(Node *&root)
{
    cout << "ENTER DATA:" << "\n";
    int data;
    cin >> data;
    while (data != -1)
    {
        root = insertIntoBST(root, data);
        cout << "ENTER DATA:" << "\n";
        cin >> data;
    }
}
Node *maxValue(Node *root)
{
    if (root == NULL)
    {
        // cout << "Tree is empty";
        return NULL;
    }
    // if tree has node >0 count
    Node *temp = root;
    while (temp->right != NULL)
    {
        temp = temp->right;
    }
    return temp;
}
Node *deleteFromBST(Node *root, int target)
{
    // target ko dhundo
    // target ko delete kro
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data == target)
    {
        // ab delete krenge
        // 4cases
        if (root->left == NULL && root->right == NULL)
        {
            // 1st case leaf node
            delete root;
            return NULL;
        }
        else if (root->left != NULL && root->right == NULL)
        {
            // 2nd case left non null and right null
            Node *leftsubNode = root->left;
            delete root;
            return leftsubNode;
        }
        else if (root->left == NULL && root->right != NULL)
        {
            // 3rd case left null and right non null
            Node *rightsubNode = root->right;
            delete root;
            return rightsubNode;
        }
        else
        {
            // root->left subtree ki max value se replace kro
            Node *maxNode = maxValue(root->left);
            // replacement
            root->data = maxNode->data;
            // delete actual maxNode
            root->left = deleteFromBST(root->left, maxNode->data);
        }
    }
    else if (root->data < target)
    {
        root->right = deleteFromBST(root->right, target);
        // deleteFromBST root ke left subree ko update kr dega
        // root->right uss left subtree ko lgane ka kaam kr dega
    }
    else
    {
        // updated tree ko left maii jodh diya
        root->left = deleteFromBST(root->left, target);
    }
    return root;
}
void levelOrderTraversal(Node *root)
{
    queue<Node *> q;
    q.push(root);
    q.push(NULL);
    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();
        if (temp == NULL)
        {
            cout << "\n";
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout << temp->data << " ";
            if (temp->left != NULL)
            {
                q.push(temp->left);
            }
            if (temp->right != NULL)
            {
                q.push(temp->right);
            }
        }
    }
}
int main()
{
    Node *root = NULL;
    int target = -1;
    cout << "enter the value of target: " << "\n";
    cin >> target;
    while (target != -1)
    {
        root = deleteFromBST(root, target);
        cout << "\n";
        cout << "printing level order traversal after deletion" << "\n";
        levelOrderTraversal(root);
    }
    return 0;
}