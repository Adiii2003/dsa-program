#include <bits/stdc++.h>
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
Node *CreateTree()
{
    cout << "Enter the value for node (-1 for NULL):" << "\n";
    int data;
    cin >> data;
    if (data == -1)
    {
        return NULL;
    }

    // Create the root node
    Node *root = new Node(data);

    // Create left subtree
    cout << "Left of Node " << root->data << "\n";
    root->left = CreateTree();

    // Create right subtree
    cout << "Right of Node " << root->data << "\n";
    root->right = CreateTree();

    return root;
}
void levelOrderTraversal(Node *root)
{
    queue<Node *> q;
    q.push(root);
    q.push(NULL);

    // traversal start krte haii
    while (q.size() > 1) // while ke andar !q.empty htake q.size()>1 lga dia last wale null saii bachne ke liye
    {
        Node *front = q.front();
        q.pop();
        if (front == NULL) // last wale node ke liye phasega infinte time chal jaega isliye while maii condition change kri
        {
            cout << endl;
            q.push(NULL);
        }
        else
        {
            // valid node case
            cout << front->data << " ";
            if (front->left != NULL)
            {
                q.push(front->left);
            }
            if (front->right != NULL)
            {
                q.push(front->right);
            }
        }
    }
}
int position_find(int inorder[], int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        if (inorder[i] == target)
        {
            return i;
        }
    }
    return -1;
}
Node *createTreeinordertopreorder(int preorder[], int inorder[], int &preorderIndex, int inorderStart, int inorderEnd, int size)
{
    if (preorderIndex >= size || inorderStart > inorderEnd)
    {
        return NULL;
    }
    int element = preorder[preorderIndex];
    preorderIndex++;
    Node *node = new Node(element);
    int position = position_find(inorder, size, element);
    node->left = createTreeinordertopreorder(preorder, inorder, preorderIndex, inorderStart, position - 1, size);
    node->right = createTreeinordertopreorder(preorder, inorder, preorderIndex, position + 1, inorderEnd, size);
    return node;
}
int main()
{
    int preorder[] = {2, 8, 10, 6, 4, 12};
    int inorder[] = {10, 8, 6, 2, 4, 12};
    int size = 6;
    int preorderIndex = 0;
    int inorderStart = 0;
    int inorderEnd = size - 1;
    Node *root = createTreeinordertopreorder(preorder, inorder, preorderIndex, inorderStart, inorderEnd, size);
    levelOrderTraversal(root);
    return 0;
}