#include <bits/stdc++.h>
using namespace std;
int partition(vector<int> &arr, int low, int high)
{
    int pivot = arr[low];
    int i = low;
    for (int j = i + 1; j <= high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[j], arr[i]);
        }
    }
    swap(arr[i], arr[low]);
    return i;
}
void quickSort(vector<int> &arr, int low, int high)
{
    if (low >= high)
    {
        return;
    }
    int m = partition(arr, low, high);
    quickSort(arr, low, m - 1);
    quickSort(arr, m + 1, high);
}
int main()
{
    vector<int> arr = {10, 7, 8, 9, 1, 5};
    unsigned int n = arr.size();
    quickSort(arr, 0, n - 1);
    cout << "sorted array-->";
    for (unsigned int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
    return 0;
}