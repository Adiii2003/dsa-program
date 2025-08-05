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
        this->left = nullptr;
        this->right = nullptr;
    }
};

// Function to create a binary tree
Node *CreateTree()
{
    cout << "Enter the value for node (-1 for NULL):" << "\n";
    int data;
    cin >> data;
    if (data == -1)
    {
        return NULL;
    }

    Node *newNode = new Node(data);
    cout << "Enter left child of " << data << "\n";
    newNode->left = CreateTree();
    cout << "Enter right child of " << data << "\n";
    newNode->right = CreateTree();
    return newNode;
}

// Preorder traversal (NLR)
void preorderTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";      // Visit node
    preorderTraversal(root->left);  // Visit left subtree
    preorderTraversal(root->right); // Visit right subtree
}

// Inorder traversal (LNR)
void InOrderTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    InOrderTraversal(root->left);  // Visit left subtree
    cout << root->data << " ";     // Visit node
    InOrderTraversal(root->right); // Visit right subtree
}

// Postorder traversal (LRN)
void PostOrderTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    PostOrderTraversal(root->left);  // Visit left subtree
    PostOrderTraversal(root->right); // Visit right subtree
    cout << root->data << " ";       // Visit node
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
// second logic
// void levelOrderTraversal1(Node *root)
// {
//     queue<Node *> q;
//     q.push(root);
//     q.push(NULL);

//     // traversal start krte haii
//     while (!q.empty()) // while ke andar !q.empty htake q.size()>1 lga dia last wale null saii bachne ke liye
//     {
//         Node *front = q.front();
//         q.pop();
//         if (front == NULL) // last wale node ke liye phasega infinte time chal jaega isliye while maii condition change kri
//         {
//             cout << endl;
//             if (!q.empty())
//             {
//                 q.push(NULL);
//             }
//         }
//         else
//         {
//             // valid node case
//             cout << front->data << " ";
//             if (front->left != NULL)
//             {
//                 q.push(front->left);
//             }
//             if (front->right != NULL)
//             {
//                 q.push(front->right);
//             }
//         }
//     }
// }
int Maximum_Depth_of_Binary_Tree(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    int left_height = Maximum_Depth_of_Binary_Tree(root->left);
    int right_height = Maximum_Depth_of_Binary_Tree(root->right);
    return max(left_height, right_height) + 1;
}
int Diameter_of_Binary_Tree(Node *root)
{
    if (root == NULL)
    {
        return 0;
    }
    int option1 = Diameter_of_Binary_Tree(root->left);
    int option2 = Diameter_of_Binary_Tree(root->right);
    int option3 = Maximum_Depth_of_Binary_Tree(root->left) + Maximum_Depth_of_Binary_Tree(root->right) + 1;
    return max(option1, max(option2, option3));
}
int main()
{
    Node *root = CreateTree();

    cout << "PRINT PREORDER: ";
    preorderTraversal(root);
    cout << endl;

    cout << "PRINTING INORDER: ";
    InOrderTraversal(root);
    cout << endl;

    cout << "PRINTING POSTORDER: ";
    PostOrderTraversal(root);
    cout << endl;

    cout << "PRINTING LEVELORDER: ";
    levelOrderTraversal(root);
    cout << endl;

    return 0;
}
