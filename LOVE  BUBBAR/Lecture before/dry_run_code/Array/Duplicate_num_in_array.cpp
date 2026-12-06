// #include <iostream>
// using namespace std;

// int dupli(int arr[], int size)
// {
//     int ans = 0;
//     for (int i = 0; i < size; i++)
//     {
//         ans = arr[i] ^ ans;
//     }

//     // must be numbers in sequnce n to n-1
//     for (int i = 1; i < size; i++)
//     {
//         ans ^= i;
//     }
//     for (int i = 0; i <= 14; i++)
//     {
//         cout << arr[i] << "  ";
//     }
//     return ans;
// }

// int main()
// {
//     int size = 14;
//     int arr[15] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 14}; // n to n-1 at time posible

//     int ans = dupli(arr, size);
//     cout << "Duplicate num :" << ans;
// }

// //Any duplicate num in array__________________________________________

#include <iostream>
using namespace std;

int dupli(int arr[], int size)
{
    int new_arr[14] = {};
    int p = 0;
    for (int i = 1; i < size; i++)
    {
        if (arr[i] != arr[i - 1])
        {
            new_arr[p] = arr[i - 1];
        }
    }
}

int main()
{
    int size = 14;
    int arr[20] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 9, 11, 12, 13, 14, 14};

    cout << endl;
    for (int i = 0; i < 14; i++)
    {
        cout << arr[i] << "   ";
    }

    int ans = dupli(arr, size);
}
