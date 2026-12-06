#include <iostream>
using namespace std;

void reverse(int arr[], int size)
{
    int start = 0;
    int end = size - 1;

    while (start <= end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

void printf(int arr[], int size)
{

    for (int i = 0; i < size; i++)
    {

        cout << arr[i] << " ";
    }

    cout << endl;
}

int main()
{

    int size = 9, siz = 7;
    // cout << "Enter size :";

    int arr[110] = {9, 8, 7, 6, 5, 4, 3, 2, 1}; // even num
    int arry[100] = {1, 2, 4, 0, -2, -3, -5};   // odd num

    reverse(arr, 9);
    reverse(arry, 7);

    printf(arr, size);
    printf(arry, siz);
}