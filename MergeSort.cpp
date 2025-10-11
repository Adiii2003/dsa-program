#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &arr, int l, int k, int r)
{
    vector<int> a, b;
    for (int i = l; i <= k; i++)
    {
        a.push_back(arr[i]);
    }
    for (int j = k + 1; j <= r; j++)
    {
        b.push_back(arr[j]);
    }
    int i = 0, j = 0;
    int n1 = a.size(), n2 = b.size();
    int idx = l;
    while (i < n1 && j < n2)
    {
        if (a[i] <= b[j])
        {
            arr[idx++] = a[i++];
        }
        else
        {
            arr[idx++] = b[j++];
        }
    }
    while (i < n1)
    {
        arr[idx++] = a[i++];
    }
    while (j < n2)
    {
        arr[idx++] = b[j++];
    }
}
void MergeSort(vector<int> &arr, int l, int r)
{
    if (l >= r)
    {
        return;
    }
    int mid = l + (r - l) / 2;
    MergeSort(arr, l, mid);
    MergeSort(arr, mid + 1, r);
    merge(arr, l, mid, r);
}
int main()
{
    vector<int> arr = {12, 11, 13, 5, 6, 7};
    int n = arr.size();
    MergeSort(arr, 0, n - 1);
    cout << "Sortedarray-->";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
    return 0;
}