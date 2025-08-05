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
void preorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
// gives sorted order
void inorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    preorder(root->left);
    cout << root->data << " ";
    preorder(root->right);
}
void postorder(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    preorder(root->left);
    preorder(root->right);
    cout << root->data << " ";
}
Node *minValue(Node *root)
{
    if (root == NULL)
    {
        // cout << "Tree is empty";
        return NULL;
    }
    Node *temp = root;
    while (temp->left != NULL)
    {
        temp = temp->left;
    }
    return temp;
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
bool searchBst(Node *root, int target)
{
    // base case
    if (root == NULL)
    {
        return false;
    }
    // 1st case
    if (root->data == target)
    {
        return true;
    }
    // baaki recursion sambhal lega
    bool rightAns = false;
    bool leftAns = false;
    if (root->data < target)
    {
        rightAns = searchBst(root->right, target);
    }
    else
    {
        leftAns = searchBst(root->left, target);
    }
    return leftAns || rightAns;
}
Node *bstFromInorder(int inorder[], int s, int e)
{
    // base case
    if (s > e)
    {
        return NULL;
    }
    // 1 case solve krte haii
    int mid = s + (e - s) / 2;
    int element = inorder[mid];
    Node *root = new Node(element);
    // baki recursion krega
    root->left = bstFromInorder(inorder, s, mid - 1);
    root->right = bstFromInorder(inorder, mid + 1, e);
    return root;
}
void storeInorderTraversal(Node *root, vector<int> &inorder)
{
    if (root == NULL)
    {
        return;
    }
    // LNR
    storeInorderTraversal(root->left, inorder);
    inorder.push_back(root->data);
    storeInorderTraversal(root->right, inorder);
}
void replacePostOrderTraversal(Node *root, vector<int> inorder, int &index)
// value ka track rkhne ke liye index ko byreference pass kiya
{
    if (root == NULL)
    {
        return;
    }
    // LRN
    replacePostOrderTraversal(root->left, inorder, index);
    replacePostOrderTraversal(root->right, inorder, index);
    root->data = inorder[index];
    index++;
}
Node *ConvertBSTIntoMxHeap(Node *root)
{
    // 1sr step inorder traversal
    vector<int> inorder;
    storeInorderTraversal(root, inorder);
    // replace the node value with the stored inorder value with the postorder traversal
    int index = 0;
    replacePostOrderTraversal(root, inorder, index);
    return root;
}
int main()
{
    // Node *root = NULL;
    // createBST(root);
    // levelOrderTraversal(root);
    // cout << "\n";
    // cout << "Inorder Traversal: ";
    // inorder(root);
    // cout << "\n";
    // cout << "postorder Traversal: ";
    // postorder(root);
    // cout << "\n";
    // cout << "preorder Traversal: ";
    // preorder(root);
    // cout << "\n";
    // Node *minNode = minValue(root);
    // if (minNode == NULL)
    // {
    //     cout << "There is no node in tree, so no minimumvalue" << "\n";
    // }
    // else
    // {
    //     cout << "Min Value: " << minNode->data << "\n";
    // }
    // cout << "\n";
    // Node *maxNode = minValue(root);
    // if (maxNode == NULL)
    // {
    //     cout << "There is no node in tree, so no minimumvalue" << "\n";
    // }
    // else
    // {
    //     cout << "Max Value: " << maxNode->data << "\n";
    // }
    // cout << "\n";
    // int target;
    // cin >> target;
    // while (target != -1)
    // {
    //     bool ans = searchBst(root, target);
    //     if (ans)
    //     {
    //         cout << "Element found" << "\n";
    //     }
    //     else
    //     {
    //         cout << "Element not found" << "\n";
    //     }
    // }
    // int inorder[] = {1, 2, 3, 4, 5, 6, 7};
    // int size = 7;
    // int start = 0;
    // int end = size - 1;
    // Node *root = bstFromInorder(inorder, start, end);
    // levelOrderTraversal(root);
    Node *root = NULL;
    createBST(root);
    cout << "printing the bst: " << "\n";
    levelOrderTraversal(root);
    cout << "\n";
    cout << "\n"
         << "connverting into heap: " << "\n";
    root = ConvertBSTIntoMxHeap(root);
    cout << "printing the heap: " << "\n";
    levelOrderTraversal(root);
    return 0;
}