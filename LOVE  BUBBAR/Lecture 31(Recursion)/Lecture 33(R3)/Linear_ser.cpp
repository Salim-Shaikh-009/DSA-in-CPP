#include <iostream>
#include <vector>
using namespace std;

int check_sorted(int *arr, int size, int key)
{
    if (size == 0)
    {
        return 0;
    }
    if (arr[0] == key)
    {
        return 1;
    }

    else
    {
        int ans = check_sorted(arr + 1, size - 1, key);
        return ans;
    }
}

int main()
{

    int arr[8] = {8, 1, 2, 3, 4, 5, 6, 55};
    int size = 8;
    int key = 55;
    cout << "Key find : " << check_sorted(arr, size, key);
}