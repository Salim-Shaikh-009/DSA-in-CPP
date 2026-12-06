#include <iostream>
using namespace std;

void R_sort(int *arr, int n) // use pass by refrance &
{
    if (n == 0 || n == 1)
    {
        return;
    }

    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            swap(arr[i], arr[i + 1]);
        }
    }

    R_sort(arr, n - 1);
}

int main()
{
    int arr[8] = {5, 2, 8, 3, 7, 4, 1, 6};
    R_sort(arr, 8);

    for (int i = 0; i < 8; i++)
    {
        cout << arr[i] << "  ";
    }
}