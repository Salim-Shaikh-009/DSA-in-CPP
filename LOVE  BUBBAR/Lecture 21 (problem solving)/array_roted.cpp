#include <iostream>
using namespace std;

void roted_arr(int arr[], int size)
{
    int temparr[7] = {};
    int k = 2;
    for (int i = 0; i < size; i++)
    {
        temparr[(i + k) % size] = arr[i];
        cout << (i + k) % size << "  ";
    }
    cout << endl;
    for (int i = 0; i < size; i++)
    {

        arr[i] = temparr[i];
    }
    cout << endl;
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
    int arr[7] = {3, 4, 5, 6, 7, 1, 2};
    int temparr[7] = {};
    roted_arr(arr, size);
    print(arr, size);
}