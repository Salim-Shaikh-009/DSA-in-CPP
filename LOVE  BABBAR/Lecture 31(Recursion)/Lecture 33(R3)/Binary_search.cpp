#include <iostream>
#include <vector>
using namespace std;

int Binary_search(int *arr, int st, int end, int key)
{
    if (st > end)
    {
        return -1;
    }
    int mid = st + (end - st) / 2;

    if (arr[mid] == key)
    {
        return 1;
    }

    if (arr[mid] < key)
    {
        Binary_search(arr, mid + 1, end, key);
    }
    else
    {
        Binary_search(arr, st, mid - 1, key);
    }
}

int main()
{

    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int key = 7;

    cout << "is sorted : " << Binary_search(arr, 0, 7, key);
}