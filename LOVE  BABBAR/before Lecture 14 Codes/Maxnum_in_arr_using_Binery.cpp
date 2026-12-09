#include <iostream>
using namespace std;

int maxinumArr(int arr[], int size)
{
    int st = 0, end = size - 1;
    int ans = 0;
    while (st < end)
    {
        int mid = st + (end - st) / 2;

        if (arr[mid] < arr[mid + 1])
        {
            st = mid + 1;
        }
        else
        {
            end = mid;
            ans = arr[mid];
        }
        // mid = st + (end - st) / 2;
    }
    return ans;
}

int main()
{
    int size = 8;
    int arr[10] = {3, 4, 5, 6, 7, 10, 1, 2, 0}; // roted array

    int ans = maxinumArr(arr, size);
    cout << "Maximum number in array :" << ans;
}