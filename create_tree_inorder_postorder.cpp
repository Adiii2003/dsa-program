#include <iostream>
#include <queue>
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

void levelOrderTraversal(Node *root)
{
    if (root == NULL)
        return;

    queue<Node *> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        Node *front = q.front();
        q.pop();

        if (front == NULL)
        {
            cout << "\n";
            if (!q.empty())
                q.push(NULL);
        }
        else
        {
            cout << front->data << " ";
            if (front->left != NULL)
                q.push(front->left);
            if (front->right != NULL)
                q.push(front->right);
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

Node *createTreeFromInorderPostorder(int postorder[], int inorder[], int inorderStart, int inorderEnd, int &postorderIndex, int size)
{
    if (postorderIndex < 0 || inorderStart > inorderEnd)
    {
        return NULL;
    }
    int element = postorder[postorderIndex];
    postorderIndex--;
    Node *node = new Node(element);
    int position = position_find(inorder, size, element);
    node->right = createTreeFromInorderPostorder(postorder, inorder, position + 1, inorderEnd, postorderIndex, size);
    node->left = createTreeFromInorderPostorder(postorder, inorder, inorderStart, position - 1, postorderIndex, size);
    return node;
}

int main()
{
    int postorder[] = {8, 6, 14, 4, 10, 2};
    int inorder[] = {8, 14, 6, 2, 10, 4};
    int size = 6;
    int postorderIndex = size - 1;
    int inorderStart = 0;
    int inorderEnd = size - 1;
    Node *root = createTreeFromInorderPostorder(postorder, inorder, inorderStart, inorderEnd, postorderIndex, size);
    levelOrderTraversal(root);
    return 0;
}