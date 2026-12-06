// #include <iostream>
// using namespace std;

// int firstoccur(int arr[], int size, int key)
// {
//     int st = 0, end = size - 1;
//     int ans = -1;

//     for (int i = 0; i < size; i++)
//     {
//         int mid = (st + end) / 2;
//         if (arr[mid] == key)
//         {
//             // cout << "\nkey found at idx :" << mid;
//             ans = mid;
//             end = mid - 1;
//         }
//         else if (key > arr[mid])
//         {
//             st = mid + 1;
//         }
//         else if (key < arr[mid])
//         {
//             end = mid - 1;
//         }
//         mid = (st + end) / 2;
//     }
//     return ans;
// }
// int main()
// {
//     int size = 14;
//     int arr[20] = {1, 2, 3, 4, 13, 13, 13, 13, 13, 13, 45, 99, 101, 102};

//     int key = 13;
//     // int key1 = 101;

//     // int ans = binery(arr, size, key);

//     int ans = firstoccur(arr, size, key);
//     cout << "First occurnace at idx :" << ans;
// }

// // #include <iostream>
// // using namespace std;

// // int Lastoccur(int arr[], int size, int key)
// // {
// //     int st = 0;
// //     int end = size - 1;
// //     int ans = 0;
// //     for (int i = 0; i < size; i++)
// //     {
// //         int mid = (st + end) / 2;
// //         if (arr[mid] == key)
// //         {
// //             // cout << "\nkey found at idx :" << mid;
// //             ans = mid;
// //         }
// //         else if (arr[mid] < key)
// //         {
// //             st = mid + 1;
// //         }
// //         else
// //         {
// //             end = mid - 1;
// //         }
// //         mid = (st + end) / 2;
// //     }
// //     return ans;
// // }
// // int main()
// // {
// //     int size = 13;
// //     int arr[20] = {1, 2, 3, 4, 5, 6, 13, 13, 13, 13, 45, 99, 101};

// //     int key = 8;
// //     int key1 = 101;

// //     // int ans = binery(arr, size, key);

// //     int ans1 = Lastoccur(arr, size, key1);
// //     cout <<"First occurnace at idx :" <<ans1;
// // }

#include <iostream>
using namespace std;

// Find fist Occurance
int firstoccur(int arr[], int size, int key)
{
    int st = 0, end = size - 1;
    int ans = -1;
    int mid = (st + end) / 2;
    for (int i = 0; i < size; i++)
    {

        if (arr[mid] == key)
        {
            ans = mid;
            end = mid - 1;
        }
        else if (key > arr[mid])
        {
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
        mid = (st + end) / 2;
    }
    return ans;
}

// Find last Occurance
int Lastoccur(int arr[], int size, int key)
{
    int st = 0;
    int end = size - 1;
    int ans = -1;
    int mid = (st + end) / 2;
    for (int i = 0; i < size; i++)
    {

        if (arr[mid] == key)
        {

            ans = mid;
            st = mid + 1;
        }
        else if (arr[mid] < key)
        {
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
        mid = (st + end) / 2;
    }
    return ans;
}

int main()
{
    int size = 14;
    int arr[20] = {1, 2, 3, 4, 13, 13, 13, 13, 13, 13, 45, 99, 101, 102};

    int key = 13;

    int ans = firstoccur(arr, size, key);
    int ans1 = Lastoccur(arr, size, key);

    if (arr[ans] == key)
    {
        cout << "\nFirst occurnace at idx :" << ans;
    }
    if (arr[ans1] == key)
    {
        cout << "\noccurnace at idx :" << ans1;
    }

    else
    {
        cout << "\nNot present ";
    }
}
