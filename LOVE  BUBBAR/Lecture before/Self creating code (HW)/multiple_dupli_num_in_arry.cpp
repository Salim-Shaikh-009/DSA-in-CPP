#include <iostream>
using namespace std;

void dupli(int arr[], int size)
{

    int ans = 0;

    for (int i = 0; i <= size - 1; i++)
    {
        // cout << arr[i] << "  ";

        ans = ans ^ arr[i];

        // cout << ans << "  ";
    }
    cout << ans << "  ";
    cout << endl;

    for (int i = 1; i <= size - 1; i++)
    {

        ans = ans ^ i;
        cout << ans << "  ";
    }
    // cout << ans << "  ";
}

int main()
{

    int size = 10;

    int arr[20] = {1, 2, 3, 3, 5, 6, 7, 8, 9, 4};

    dupli(arr, size);
}
