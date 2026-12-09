#include <iostream>
#include <vector>
using namespace std;

int check_sorted(int *arr, int size)
{

    if (size == 0 || size == 1)
    {
        return 1;
    }
    if (arr[0] > arr[1])
    {
        return 0;
    }

    else
    {
        int ans = check_sorted(arr + 1, size - 1);
        return ans;
    }
}

int main()
{

    int arr[8] = {0, 1, 2, 3, 4, 5, 6, 55};
    int size = 8;
    cout << "is sorted : " << check_sorted(arr, size);
}