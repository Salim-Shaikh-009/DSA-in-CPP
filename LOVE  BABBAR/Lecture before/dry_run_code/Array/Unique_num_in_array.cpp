#include <iostream>
using namespace std;

int unique(int arr[], int size)
{
    int ans = 0;
    for (int i = 0; i < size; i++)
    {
        ans = ans ^ arr[i]; // if 1^2=3, 01^10=011 = 3.
    }
    cout << "Unique num is :" << ans;
    return ans;
}

int main()
{
    int size = 11;
    int arr[11] = {1, 2, 3, 45, 3, 1, 2, 45, 786, 6, 6};

    int ans = unique(arr, size);
    cout << "\n " << ans;
}