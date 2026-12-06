#include <iostream>
using namespace std;

void RS_zero(int arr[], int size)
{
    int nonZero = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] != 0)
        {
            swap(arr[i], arr[nonZero]);
            nonZero++;
        }
    }
}

int inset_sort(int arr[])
{
    int j = 0;
    while (arr[j] != 0)
    {
        j++;
    }
    int size = j;

    for (int i = 1; i < size; i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
        }
        arr[j + 1] = temp;
    }
}

void print(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << "  ";
    }
    cout << endl;
}

int main()
{
    int size = 12;
    int arr[12] = {0, 1, 0, 9, 0, 6, 0, 0, 2, 8, 3, 0};
    RS_zero(arr, size);
    inset_sort(arr);
    print(arr, size);
}