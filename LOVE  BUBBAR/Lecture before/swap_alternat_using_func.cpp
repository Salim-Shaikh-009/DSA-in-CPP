#include <iostream>
using namespace std;

void swap(int arr[], int size)
{

    for (int i = 0; i <= size; i += 2)
    {

        int tank = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = tank;
    }
}

void print(int arr[], int size)
{

    for (int i = 0; i <= size; i += 1)
    {

        cout << arr[i] << " ";
    }
}

int main()
{

    int size = 7;
    int arr[10] = {20, 10, 40, 30, 60, 50, 80, 70};

    swap(arr, size);

    print(arr, size);
}