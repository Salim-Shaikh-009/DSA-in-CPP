#include <iostream>
using namespace std;

void swap(int arr[], int size)
{

    for (int i = 0; i < size; i += 2)
    {
        swap(arr[i], arr[i + 1]);
    }
}

void print(int arr[], int size)
{

    for (int i = 0; i <= size; i += 1)
    {

        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    int size = 6, siz = 9;
    int arr[60] = {20, 10, 40, 30, 60, 50, 70};
    int arr2[60] = {2, 1, 4, 3, 5, 6, 8, 7, 10, 9};

    swap(arr, size);
    swap(arr2, siz);

    print(arr, size);
    print(arr2, siz);
}