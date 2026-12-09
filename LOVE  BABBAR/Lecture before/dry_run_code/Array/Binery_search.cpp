#include <iostream>
using namespace std;

int binery(int arr[], int size, int key)
{
    int st = 0;
    int end = size - 1;
    int ans=0;
    for (int i = 0; i < size; i++)
    {
        int mid = (st + end) / 2;
        if (arr[mid] == key)
        {
            // cout << "\nkey found at idx :" << mid;
            ans = mid;
        }
        else if (arr[mid] < key)
        {
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
        mid = (st + end) / 2;
    }
    return 0;
}

int main()
{
    int size = 13;
    int arr[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 13, 45, 99, 101};

    int key = 8;
    int key1 = 101;

    // int ans = binery(arr, size, key);

    int ans1 = binery(arr, size, key1);

    if (ans1 == 0)
    {
        cout << "\nKey not present";
    }
    else
    {
        cout << "\nkey preasent at idx :" << ans1;
    }
}