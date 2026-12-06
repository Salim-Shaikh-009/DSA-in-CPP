#include <iostream>
using namespace std;

int sum_of(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {

        sum = sum + arr[i];
    }
    return sum;
}

int main()
{
    int n;
    cout << "Enter num:";
    cin >> n;

    int arr[100] = {10, 20, 30, 40, 50, 60};

    int ans = sum_of(arr, n);
    cout << "sum of arry is :" << ans;
}