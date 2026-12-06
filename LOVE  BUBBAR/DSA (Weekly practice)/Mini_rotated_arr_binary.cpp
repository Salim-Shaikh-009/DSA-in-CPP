#include <iostream>
#include <vector>
using namespace std;

vector<int> maxinumArr(vector<int> arr)
{
    int st = 0;
    int e = arr.size() - 1; // 0 to n-1
    int mid = st + (e - st) / 2;
    while (st < e)
    {
        cout << "try" << endl;
        if (arr[st] < arr[mid])
        {
            st = mid;
            // cout << "1 st<mid  " << arr[st] << "  " << arr[mid] << "    idx st " << st << "      idx mid " << mid << "   end idx " << e << "   " << endl;
        }
        else
        {
            e = mid;
            // cout << "2  st> mid  " << arr[st] << "  " << arr[mid] << "    idx st " << st << "      idx mid " << mid << "   end idx " << e << "   " << endl;
        }
        mid = st + (e - st) / 2;
    }
    cout << "Maxi mum nuber is : " << arr[st] << endl;
    cout << "Minimum array is " << arr[e + 1] << endl;

    // int ans = 0;
    // int st1 = 0;
    // int end = arr.size();
    // while (st1 < end)
    // {
    //     int mid1 = st1 + (end - st1) / 2;
    //     if (arr[0] < arr[mid1])
    //     {
    //         st1 = mid1 + 1;
    //     }
    //     else
    //     {

    //         end = mid1;
    //         ans = arr[end];
    //     }
    // }
    // cout << "Minimum array is " << ans << endl;
}
int main()
{
    vector<int> arr = {9, 10, 11, 12, 13, 15, 786, 0, 2, 3, 4};
    maxinumArr(arr);
}