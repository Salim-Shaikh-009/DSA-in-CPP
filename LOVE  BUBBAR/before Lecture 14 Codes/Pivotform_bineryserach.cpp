#include <iostream>
using namespace std;

int maxinumArr(int arr[], int size, int target)
{
    int st = 0, end = size - 1;
    while (st < end)
    {
        int mid = st + (end - st) / 2;

        if (arr[mid] > arr[0])
        {
            st = mid + 1;
        }
        else
        {
            end = mid;
        }
        // mid = st + (end - st) / 2;
    }
    while (st < end)
    {
        int st1 = 0, end1 = st;
        int mid1 = st1 + (end1 - st1) / 2;
        if (arr[st] <= target <= arr[size - 1])
        {
            while ()
                mid1 = st1 + (end1 - st1) / 2;
            if (arr[mid1] == target)
            {
                return arr[mid1];
            }
            else if (arr[mid1] < target)
            {
                st1 = mid1 + 1;
            }
            else
            {
                end1 = mid1 - 1;
            }
        }
        else
        {
        }
    }
    return 0;
}

int main()
{
    int size = 8;
    int arr[8] = {6, 7, 9, 786, 799, 1, 3, 4};
    int target = 786;

    int ans = maxinumArr(arr, size, target);
    if (ans == 0)
    {
        cout << "Not found ";
    }
    else
    {
        cout << "Pivot number in array is:" << ans;
    }
}