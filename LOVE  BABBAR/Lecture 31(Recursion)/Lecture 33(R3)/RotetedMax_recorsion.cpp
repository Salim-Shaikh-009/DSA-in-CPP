#include <iostream>
#include <vector>
using namespace std;

int Binary_search(int *arr, int st, int end, int maxnum)
{
    if (st >= end)
    {
        return maxnum;
    }
    int mid = st + (end - st) / 2;

    if (arr[0] < arr[mid])
    {
        maxnum = arr[mid];
        Binary_search(arr, mid + 1, end, maxnum);
    }
    else
    {
        Binary_search(arr, st, mid - 1, maxnum);
    }
}

int main()
{

    int size = 10;
    int arr[10] = {6, 7, 8, 9, 11, 786, 2, 3, 4, 5};
    int maxnum = 0;

    cout << "is sorted : " << Binary_search(arr, 0, 9, maxnum);
}