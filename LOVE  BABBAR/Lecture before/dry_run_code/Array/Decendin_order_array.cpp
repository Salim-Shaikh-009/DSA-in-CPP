#include <iostream>
using namespace std;

void decending(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i; j < size; j++)
        {
            if (arr[i] < arr[j])
            {
                swap(arr[i], arr[j]);
            }
        }
    }
}

void print(int arr[], int size)
{
    cout << "\nDecending order : ";
    for (int i = 0; i < size - 1; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n\n";
}

int main()
{
    int size;
    cout << "Enter Array size :";
    cin >> size;

    int arr[20] = {7, 9, 2, 6, 8, 10, 1};
    // for (int i = 0; i < size; i++)
    // {
    //     cout << "idx " << i << ": ";
    //     cin >> arr[i];
    // }

    decending(arr, size);
    print(arr, size);
}