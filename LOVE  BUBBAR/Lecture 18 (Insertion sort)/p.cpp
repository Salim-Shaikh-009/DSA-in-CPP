#include <iostream>
using namespace std;

void insertion_sort(int arr[], int size)
{
    for (int i = 1; i < size; i++)
    {
        int temp = arr[i];
        int j = i - 1;
        cout << "try" << endl;
        while (j >= 0)
        {
            if (arr[j] > arr[i])
            {
                arr[j + 1] = arr[j];
                j--;
            }
            else
            {
                break;
            }
        }

        arr[j + 1] = arr[i];
    }
}
int print(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << endl;
    }
}

int main()
{
    int size = 7;
    int arr[8] = {7, 2, 3, 9, 4, 1, 10, 5};
    insertion_sort(arr, size);
    print(arr, size);
}