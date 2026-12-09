#include <iostream>
using namespace std;

int bin_serch(int arr[], int size, int key)
{
    int st = 0;
    int end = size - 1;

    int mid = st + (end - st) / 2;

    while (st <= end)
    {

        if (arr[mid] == key)
        {

            return arr[mid];
        }
        if (arr[mid] < key)
        {

            st = mid + 1; // for right shipting
        }

        else
        {
            end = mid - 1; // for left shipting
        }
        mid = (st + end) / 2;
    }

    return -1;
}

int main()
{

    int key;
    int arr[15] = {1, 2, 4, 5, 7, 8, 9, 10, 12, 14, 17, 18, 19, 21, 25};
    cout << "Enter key :";
    cin >> key;

    int ans = bin_serch(arr, 15, key);

    if (ans == key)
    {
        cout << ans << "  key present";
    }
    else
    {
        cout << ans << "  key not be present";
    }
}