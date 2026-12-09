#include <iostream>
using namespace std;

void dupli(int arr[], int arr1[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (arr[i] == arr1[j])
            {
                cout << arr[i] << "   ";
            }
        }
    }
}

int main()
{
    int size = 7;
    int arr[10] = {2, 5, 6, 75, 786, 0, 147, 3};

    int arr1[10] = {1, 4, 75, 786, 8, 147, 2, 11};

    dupli(arr, arr1, size);
}
