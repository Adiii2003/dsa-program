#include <bits/stdc++.h>
using namespace std;
void buildTree(int *arr, int *tree, int start, int end, int treeNodeIndex)
{
    if (start == end)
    {
        tree[treeNodeIndex] = arr[start];
        return;
    }
    int mid = (start + end) / 2;
    buildTree(arr, tree, start, mid, 2 * treeNodeIndex);
    buildTree(arr, tree, mid + 1, end, 2 * treeNodeIndex + 1);
    tree[treeNodeIndex] = tree[2 * treeNodeIndex] + tree[2 * treeNodeIndex + 1];
}
void updateTree(int *arr, int *tree, int start, int end, int treeNodeIndex, int idx, int value)
{
    if (start == end)
    {
        arr[idx] = value;
        tree[treeNodeIndex] = value;
        return;
    }
    int mid = (start + end) / 2;
    if (idx > mid)
    {
        updateTree(arr, tree, mid + 1, end, 2 * treeNodeIndex + 1, idx, value);
    }
    else
    {
        updateTree(arr, tree, start, mid, 2 * treeNodeIndex, idx, value);
    }
    tree[treeNodeIndex] = tree[2 * treeNodeIndex] + tree[2 * treeNodeIndex + 1];
}
int query(int *tree, int start, int end, int treeNodeIndex, int left, int right)
{
    // completly outside
    if (start > right || end < left)
    {
        return 0;
    }
    // completly inside
    // agar range ke andar hoga jo treeNode ke Index paii answer haii wahi return krdo
    if (start >= left && end <= right)
    {
        return tree[treeNodeIndex];
    }
    // partially inside
    int mid = (start + end) / 2;
    int ans1 = query(tree, start, mid, 2 * treeNodeIndex, left, right);
    int ans2 = query(tree, mid + 1, end, 2 * treeNodeIndex + 1, left, right);
    return ans1 + ans2;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int *tree = new int[18];
    buildTree(arr, tree, 0, 8, 1);

    updateTree(arr, tree, 0, 8, 1, 2, 10);
    for (int i = 1; i < 18; i++)
    {
        cout << tree[i] << "->";
    }
    cout << "\n";
    int ans = query(tree, 0, 8, 1, 2, 4);
    cout << "sum between interval is: " << ans << "\n";
    return 0;
}