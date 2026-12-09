#include <iostream>
using namespace std;

bool roted_arr(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i - 1] > arr[i])
        {
            count++;
        }
    }
    if (arr[0] < arr[size - 1])
    {
        count++;
    }
    return count <= 1;
}
int main()
{
    int size = 7;
    int arr[7] = {3, 4, 5, 6, 7, 1, 2};
    int temparr[7] = {};
    cout << "\nit's sort and roted array : " << roted_arr(arr, size) << " \n " << endl;
}