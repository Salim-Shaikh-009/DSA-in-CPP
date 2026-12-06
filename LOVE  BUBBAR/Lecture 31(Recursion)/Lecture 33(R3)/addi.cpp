#include <iostream>
#include <vector>
using namespace std;

int check_sorted(int *arr, int size)
{
    if (size == 0)
    {
        return 0;
    }
    if (size == 1)
    {
        return arr[0];
    }

    int ans = check_sorted(arr + 1, size - 1);
    int sum = arr[0] + ans;
    return sum;
}

int main()
{

    int arr[8] = {0, 1, 2, 3, 4, 5, 6, 55};
    int size = 8;
    cout << "is sorted : " << check_sorted(arr, size);
}