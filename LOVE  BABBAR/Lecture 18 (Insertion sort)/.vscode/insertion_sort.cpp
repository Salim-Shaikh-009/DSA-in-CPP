#include <iostream>
using namespace std;

void inse_sort(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j + 1] = arr[j];               //arr[j+1]  it's comaring position 
                // cout << "after break1" << "  ";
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
    int size = 7;
    int arr[7] = {1, 9, 6, 2, 8, 3, 0};
    inse_sort(arr, size);
    print(arr, size);
}