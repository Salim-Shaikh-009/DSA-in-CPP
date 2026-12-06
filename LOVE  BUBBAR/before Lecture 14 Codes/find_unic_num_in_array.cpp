#include <iostream>
using namespace std;

int unic(int arr[], int size)
{

    int ans = 0;

    for (int i = 0; i <= size; i++)
    {

        ans = ans ^ arr[i]; // XOR statement use
    }

    cout << "Ans :" << ans << endl;
    // return ans; // find unic number
}

int main()
{
    int size = 9;

    // int = 5;

    int arr[20] = {20, 30, 10, 5, 5, 20, 10, 30, 786, 786};
    int arr1[20] = {20, 30, 10, 20, 10, 30, 786, 534, 534};
    int arr2[20] = {20, 30, 10, 20, 10, 30, 786, 786, 564};

    unic(arr, size);
    unic(arr1, size);
    unic(arr2, size);
}