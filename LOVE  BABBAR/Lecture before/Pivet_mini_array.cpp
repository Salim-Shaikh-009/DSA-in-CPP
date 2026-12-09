#include <iostream>
using namespace std;

int maxinumArr(int arr[], int size)
{
    int st = 0, end = size - 1;
    while (st < end)
    {
        int mid = st + (end - st) / 2;

        if (arr[mid] > arr[9])
        {
            st = mid + 1;
        }
        else
        {
            end = mid;
            // cout << mid;
        }
        // mid = st + (end - st) / 2;
    }
    return arr[st];
}

int main()
{
    int size = 10;
    int arr[10] = {99, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    int ans = maxinumArr(arr, size);
    cout << "Pivot number in array is:" << ans;
}