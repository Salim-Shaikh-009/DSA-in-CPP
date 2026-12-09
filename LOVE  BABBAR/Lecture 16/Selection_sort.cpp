#include <iostream>
using namespace std;

int sortArray(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int a = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[a] > arr[j])
            {
                a = j;
                // cout << arr[a] << "  " << arr[j] << "  ";
            }
        }
        swap(arr[i], arr[a]);
        // cout << arr[a] << "  " << arr[i] << endl;
        cout << endl;
    }
}

void print(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[10] = {5, 9, 7, 3, 4, 6, 0, 2, 1, 5};
    int size = 10;

    sortArray(arr, size);
    print(arr, size);
}