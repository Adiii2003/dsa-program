#include <bits/stdc++.h>
using namespace std;
// class create krli multiple values return krne ke liye
class info
{
public:
    int maxVal;
    bool isHeap;
    info() : maxVal(0), isHeap(false) {} // default constructor
    info(int a, bool b)
    {
        this->maxVal = a;
        this->isHeap = b;
    }
};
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
info checkMaxHeap(Node *root)
{
    if (root == NULL)
    {
        info temp;
        temp.maxVal = INT_MIN;
        temp.isHeap = true;
        return temp;
    }
    if (root->left == NULL && root->right == NULL)
    {
        info temp; // we need to add default constructor for this
        temp.maxVal = root->data;
        temp.isHeap = true;
        return temp;
    }
    info leftAns = checkMaxHeap(root->left);
    info rightAns = checkMaxHeap(root->right);
    // 1st case
    if (root->data > leftAns.maxVal && root->data > rightAns.maxVal && leftAns.isHeap && rightAns.isHeap)
    {
        info ans;
        ans.maxVal = root->data;
        ans.isHeap = true;
        return ans;
    }
    else
    {
        info ans;
        ans.maxVal = max(root->data, max(leftAns.maxVal, rightAns.maxVal));
        ans.isHeap = false;
        return ans;
    }
}