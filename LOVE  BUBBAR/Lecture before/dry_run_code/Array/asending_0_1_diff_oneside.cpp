#include <iostream>
using namespace std;

void asendingBit(int arr[], int size)
{
    int idx = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == 0)
        {

            swap(arr[idx], arr[i]);
            idx++;
        }
    }
}
void printarr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int size = 12;
    int arr[12] = {1, 1, 0, 1, 1, 0, 1, 0, 1, 0, 1, 0};

    asendingBit(arr, size);
    printarr(arr, size);
}