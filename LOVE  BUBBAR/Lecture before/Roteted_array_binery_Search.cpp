#include <iostream>
using namespace std;

int maxinumArr(int arr[], int size) // for find pivet
{
    int st = 0, end = size - 1;
    int mid = st + (end - st) / 2;
    while (st < end)
    {
        if (arr[mid] > arr[0])
        {
            st = mid + 1;
        }
        else
        {
            end = mid;
        }
        mid = st + (end - st) / 2;
    }
    return st;
}

int bin_serch(int arr[], int st1, int size, int key)
{
    int st = st1;
    int end = size - 1;

    int mid = st + (end - st) / 2;

    while (st <= end)
    {

        if (arr[mid] == key)
        {

            return mid;
        }
        if (arr[mid] < key)
        {

            st = mid + 1; // for right shipting
        }

        else
        {
            end = mid; // for left shipting
        }
        mid = (st + end) / 2;
    }

    return 0;
}

int main()
{
    int size = 5;
    int arr[11] = {6, 7, 8, 9, 1, 4}; // roteted array
    int key = 4;
    int ans;

    int pivot = maxinumArr(arr, size);

    if (key >= arr[pivot] && key <= arr[size - 1])
    {
        ans = bin_serch(arr, pivot, size, key);
    }
    else
    {
        ans = bin_serch(arr, 0, pivot, key);
    }

    // key found or not
    if (arr[ans] == key)
    {
        cout << arr[ans] << " found at idx : " << ans;
    }
    else
    {
        cout << "Not found";
    }
}