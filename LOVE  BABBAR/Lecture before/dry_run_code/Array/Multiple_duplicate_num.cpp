// Any duplicate num in array__________________________________________

#include <iostream>
using namespace std;

int dupli(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j + 1])
            {
                cout << arr[i] << " ";
            }
        }
    }
}

int main()
{
    int size = 14;
    int arr[20] = {1, 2, 4, 5, 6, 75, 786, 8, 147, 786, 2, 1, 4, 5};

    int ans = dupli(arr, size);
}
