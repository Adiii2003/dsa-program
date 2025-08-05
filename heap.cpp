#include <bits/stdc++.h>
using namespace std;
class Heap
{
public:
    int *arr;
    int capacity;
    int size;
    Heap(int capacity)
    {
        this->arr = new int[capacity];
        // size current number of element in heap
        this->capacity = capacity;
        this->size = 0;
    }
    void insert(int val)
    {
        if (size == capacity)
        {
            cout << "heap overflow" << "\n";
        }
        // size increase kr jaega
        size++;
        int index = size;
        arr[index] = val;
        // take take the value to its correct position
        while (index > 1) // heapify process
        {
            int parentIndex = index / 2;
            if (arr[index] > arr[parentIndex])
            {
                swap(arr[index], arr[parentIndex]);
                index = parentIndex;
            }
            else
            {
                break;
            }
        }
    }
    void printHeap()
    {
        for (int i = 1; i <= 5; i++)
        {
            cout << arr[i] << " ";
        }
    }
    int Delete()
    {
        int ans = arr[1]; // replacement
        arr[1] = arr[size];
        // last element ko delete krdo uski original position saii
        size--;
        int index = 1;
        while (index < size) // last elemt ko heapify krne ki need nhi haii isliye last element include nhi kra
        {
            int leftIndex = 2 * index;
            int rightIndex = 2 * index + 1;
            // find out sabse bada kon
            int LargetkaIndex = index;
            // check left child
            if (leftIndex <= size && arr[LargetkaIndex] < arr[leftIndex])
            {
                LargetkaIndex = leftIndex;
            }
            if (rightIndex <= size && arr[LargetkaIndex] < arr[rightIndex])
            {
                LargetkaIndex = rightIndex;
            }
            // no change
            if (index == LargetkaIndex)
            {
                break;
            }
            else
            {
                arr[index] = arr[LargetkaIndex];
                index = LargetkaIndex;
            }
        }
        return ans;
    }
};
void heapify(int *arr, int n, int index)
{
    int leftIndex = 2 * index;
    int rightIndex = 2 * index + 1;
    int largestkaIndex = index;
    // teeno maii max laao
    if (leftIndex <= n && arr[leftIndex] > arr[largestkaIndex])
    {
        largestkaIndex = leftIndex;
    }
    if (rightIndex <= n && arr[rightIndex] > arr[largestkaIndex])
    {
        largestkaIndex = rightIndex;
    }
    // after these 2 condition largestkaIndex will be pointing towards largest element on tree
    if (index != largestkaIndex) // base case
    {
        swap(arr[index], arr[largestkaIndex]);
        // abb recursion sambhal lega
        index = largestkaIndex;
        heapify(arr, n, index);
    }
}
void BulidHeap(int arr[], int n)
{
    for (int index = n / 2; index > 0; index--) // we cannot implement leaf node
    //leaf nodes are valid heaps
    {
        heapify(arr, n, index);
    }
}
// time complexity is O(n) for BulidHeap
void heapSort(int arr[], int n)
{
    while (n != 1)
    {
        //array ke andar heap bana pada haii
        swap(arr[1], arr[n]); // 1 based indexing haii
        n--;
        heapify(arr, n, 1);
    }
}
int main()
{
    // Heap h(20);
    // // insertion
    // h.insert(10);
    // h.insert(20);
    // h.insert(5);
    // h.insert(11);
    // h.insert(6);
    // cout << "printing the content of heap" << "\n";
    // h.printHeap();
    // cout << "\n";
    // int ans = h.Delete();
    // cout << "Answer: " << ans;
    int arr[] = {-1, 5, 10, 15, 25, 12};
    int n = 6;
    BulidHeap(arr, 6);
    cout << "printing heap" << endl;
    for (int i = 1; i <= 6; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
    heapSort(arr, n); // TC O(nlogn)
    for (int i = 1; i <= 6; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
    return 0;
}