#include <iostream>
#include <vector>
using namespace std;

int Binary_search(int *arr, int st, int end)
{
    if (st == end)
    {
        return arr[st];
    }
    int mid = st + (end - st) / 2;

    if (arr[6] > arr[mid])
    {
        Binary_search(arr, st, mid);
    }
    else
    {
        Binary_search(arr, mid + 1, end);
    }
}

int main()
{

    int size = 10;
    int arr[10] = {1, 2, 3, 4, 5, 6, 0};
    int pivetNum = 0;

    cout << "is sorted : " << Binary_search(arr, 0, 7);
}