#include <iostream>
using namespace std;

void revars(int arr[], int size)
{
    int start = 0;
    int end = size - 1;

    while (start <= end)
    {
        swap(arr[start], arr[end]);

        start++;
        end--;
    }
}

void print(int arr[], int size)
{
    for (int i = 0; i <= size; i++)
    {
        cout << arr[i];
    }
}

int main()
{
    int size;
    cout << "Enter num :";
    cin >> size;

    int arr[20] = {9, 8, 7, 6, 5, 4, 3, 2, 1};

    revars(arr, size);
    print(arr, size);
}