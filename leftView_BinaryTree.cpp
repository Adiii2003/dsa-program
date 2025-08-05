#include <iostream>
#include <vector>
#include <queue>
#include <map>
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
    cout << "enter the value of node" << "-->" << "-1 for NULL" << "\n";
    int data;
    cin >> data;
    if (data == -1)
    {
        return NULL;
    }
    Node *newNode = new Node(data);
    cout << "enter the left child of data" << "-->" << newNode->data << "\n";
    newNode->left = CreateTree();
    cout << "enter the right child of data" << "-->" << newNode->data << "\n";
    newNode->right = CreateTree();
    return newNode;
}
void printLeftView(Node *root, int level, vector<int> &LeftView)
{
    if (root == NULL)
    {
        return;
    }
    if (level == LeftView.size())
    {
        // iska matlab left view ki node mil gyi haii store krlo
        LeftView.push_back(root->data);
    }
    printLeftView(root->left, level + 1, LeftView);
    printLeftView(root->right, level + 1, LeftView);
}
void printRightView(Node *root, int level, vector<int> &RightView)
{
    if (root == NULL)
    {
        return;
    }
    if (level == RightView.size())
    {
        // iska matlab left view ki node mil gyi haii store krlo
        RightView.push_back(root->data);
    }
    printRightView(root->right, level + 1, RightView);
    printRightView(root->left, level + 1, RightView);
}
void printTopView(Node *root)
{
    map<int, int> hdToNodeMap;
    queue<pair<Node *, int>> q;
    q.push(make_pair(root, 0));
    while (!q.empty())
    {
        pair<Node *, int> p = q.front();
        q.pop();
        Node *newNode = p.first;
        int hd = p.second;
        // if there is no entry for hd in map then add it
        if (hdToNodeMap.find(hd) == hdToNodeMap.end())
        {
            hdToNodeMap[hd] = newNode->data;
        }
        // child node ko queue maii add krlo
        if (newNode->left != NULL)
        {
            q.push(make_pair(newNode->left, hd - 1));
        }
        if (newNode->right != NULL)
        {
            q.push(make_pair(newNode->right, hd + 1));
        }
    }
    cout << ":Printing Top View of Binary Tree:-->";
    for (auto lvl : hdToNodeMap)
    {
        cout << lvl.second << " ";
    }
}
void printBottomView(Node *root)
{
    map<int, int> hdToNodeMap;
    queue<pair<Node *, int>> q;
    q.push(make_pair(root, 0));
    while (!q.empty())
    {
        pair<Node *, int> p = q.front();
        q.pop();
        Node *newNode = p.first;
        int hd = p.second;
        // overwrite answer so that deeper node can be stored
        hdToNodeMap[hd] = newNode->data;
        // child node ko queue maii add krlo
        if (newNode->left != NULL)
        {
            q.push(make_pair(newNode->left, hd - 1));
        }
        if (newNode->right != NULL)
        {
            q.push(make_pair(newNode->right, hd + 1));
        }
    }
    cout << ":Printing Top View of Binary Tree:-->";
    for (auto lvl : hdToNodeMap)
    {
        cout << lvl.second << " ";
    }
}
void printLeftBoundary(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    if (root->left == NULL && root->right == NULL) // leaf node not print
    {
        return;
    }
    cout << root->data << " ";
    if (root->left != NULL)
    {
        printLeftBoundary(root->left);
    }
    else if (root->right != NULL)
    {
        printLeftBoundary(root->right);
    }
}
void printLeafBoundary(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    if (root->left == NULL && root->right == NULL)
    {
        cout << root->data << " ";
    }
    printLeafBoundary(root->left);
    printLeafBoundary(root->right);
}
void printRightBoundary(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    if (root->left == NULL && root->right == NULL)
    {
        return;
    }
    if (root->right != NULL)
    {
        printRightBoundary(root->right);
    }
    else
    {
        printRightBoundary(root->left);
    }
    cout << root->data << " ";
}
void printBoundaryTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    printLeftBoundary(root->left);
    printLeafBoundary(root->left);  // single node  ko handle krne ke liye
    printLeafBoundary(root->right); // single node ko handle krne ke liye
    printRightBoundary(root->right);
}
int main()
{
    Node *root = CreateTree();
    // vector<int> LeftView;
    // vector<int> RightView;
    // printRightView(root, 0, RightView);
    // printLeftView(root, 0, LeftView);
    // cout << "print LeftView" << "-->";
    // for (auto i : LeftView)
    // {
    //     cout << i << " ";
    // }
    // cout << "\n";
    // cout << "print RightView" << "-->";
    // for (auto k : RightView)
    // {
    //     cout << k << " ";
    // }
    printTopView(root);
    return 0;
}
