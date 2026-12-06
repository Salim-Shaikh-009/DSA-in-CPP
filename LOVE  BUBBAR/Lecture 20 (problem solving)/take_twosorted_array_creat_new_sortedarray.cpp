#include <iostream>
using namespace std;

int sort_arr(int arr[], int n, int arr2[], int m, int new_arr[])
{
    int i = 0, j = 0, a = 0;
    while (i < n && j < m)
    {
        if (arr[i] < arr2[j])
        {
            new_arr[a++] = arr[i++]; // murse and increment
        }
        else
        {
            cout << " break : ";
            new_arr[a++] = arr2[j++]; // murse and increment
        }
        cout << "after break : " << endl;
    }
    while (i < n)
    {
        new_arr[a++] = arr[i++];
    }
    while (j < m)
    {
        new_arr[a++] = arr2[j++];
    }
}

void print(int new_arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << new_arr[i] << "  ";
    }
    cout << endl;
}

int main()
{
    int arr[7] = {1, 3, 5, 7, 9, 12, 786};
    int arr2[11] = {2, 4, 6, 10, 13, 15, 17, 21, 22, 27, 50};
    int new_arr[14] = {};

    sort_arr(arr, 7, arr2, 11, new_arr);
    print(new_arr, 18);
}