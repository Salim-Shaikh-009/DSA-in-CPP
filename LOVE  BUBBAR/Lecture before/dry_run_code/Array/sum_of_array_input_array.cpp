#include <iostream>
using namespace std;

int sumofarry(int arr[], int size)
{
    int ans = 0;
    for (int i = 0; i <= size; i++)
    {

        ans += arr[i];
    }
    return ans;
}

int main()
{
    int size;
    cout << "Enter num :";
    cin >> size;
    int i;
    int arr[20] = {};
    for (i = 0; i < size; i++)
    {
        cout << "idx " << i << " :";
        cin >> arr[i];
    }
    int ans = sumofarry(arr, size);
    cout << "Answar :" << ans;
}