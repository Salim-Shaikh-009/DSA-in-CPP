#include <iostream>
using namespace std;

void revars(int arr[], int size)
{
    int st = 0;
    int end = size - 1;

    cout << arr[1] << endl; // not change array
    for (int i = 0; st < end; i++)
    {
        swap(arr[st], arr[end]);
        st++;
        end--;
    }
}

void printarr(int arr[], int size)
{

    cout << arr[1] << endl; // here array changed
    cout << "revars array :";
    for (int i = 0; i < size; i++)
    {
        cout << " " << arr[i];
    }
}

int main()
{
    int size = 10;
    int arr[10] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};

    revars(arr, size);
    printarr(arr, size);

    // change array
    cout << "\n " << arr[1] << endl;
}