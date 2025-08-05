#include <bits/stdc++.h>
using namespace std;
class info
{ // for creating custom data type
public:
    int data;
    int rowIndex;
    int colIndex;
    info(int a, int b, int c)
    {
        this->data = a;
        this->rowIndex = b;
        this->colIndex = c;
    }
};
class compare
{
public:
    bool operator()(info *a, info *b)
    {
        return a->data > b->data; // for min heap
        // if this condition is true than the second value is printed
        // return a->data<b->data; for maxheap
        //if this condition is true then the second value is printed
    }
};
void mergeKSortedArray(int arr[][4], int n, int k, vector<int> &ans)
{
    priority_queue<info *, vector<info *>, compare> pq;
    // 1st step process 1st k element
    for (int row = 0; row < k; row++)
    {
        int element = arr[row][0];
        info *temp = new info(element, row, 0);
        pq.push(temp);
    }
    while (!pq.empty())
    {
        info *temp = pq.top();
        pq.pop();
        int topData = temp->data;
        int topRow = temp->colIndex;
        int topCol = temp->rowIndex;
        // store in ans vector
        ans.push_back(topData);
        // next element for the same row,jisne se pop kia h just abhi usko insert bhi toh krna haii
        if (topCol + 1 < n)
        {
            // iska mtllb row maii aur element present haii
            info *newinfo = new info(arr[topRow][topCol + 1], topRow, topCol);
            pq.push(newinfo);
        }
    }
}
int main()
{
    int arr[3][4] = {{1, 4, 8, 11}, {2, 3, 6, 10}, {5, 7, 12, 14}};
    int n = 4;
    int k = 3;
    vector<int> ans;
    mergeKSortedArray(arr, n, k, ans);
    cout << "printing the answer: " << "/n";
    for (auto i : ans)
    {
        cout << i << " ";
    }
    return 0;
}