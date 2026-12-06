#include <iostream>
using namespace std;

void swap(int arr[], int size)
{

    for (int i = 0; i < size; i += 1)
    {
        for (int j = i; j < size; j++)
        {

            if (arr[i] > arr[j])
            {
                swap(arr[i], arr[j]);
            }
        }
    }
}

void print(int arr[], int size)
{
    cout << " Acending order :";
    for (int i = 0; i < size; i += 1)
    {

        cout << " " << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    int size = 19;
    int arr[60] = {0, 1, 5, 0, 1, 2, 7, 8, 9, 3, 2, 1, 17, 2, 1, 0, 9, 8, 2, 7};

    swap(arr, size);
    // swap(arr2, siz);

    print(arr, size);
    // print(arr2, siz);
}