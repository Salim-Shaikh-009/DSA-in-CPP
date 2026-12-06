// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// bool ispossible(vector<int> &stalls, int k, int mid)
// {
//     int cowcount = 1;
//     int lastpos = stalls[0];

//     for (int i = 0; i < stalls.size(); i++)
//     {
//         if (stalls[i] - lastpos >= mid)
//         {
//             cowcount++;
//             if (cowcount == k)
//             {
//                 return true;
//             }
//             lastpos = stalls[i];
//         }
//     }
//     return false;
// }

// int using_binary(vector<int> &stalls, int k)
// {

//     sort(stalls.begin(), stalls.end());

//     int st = 0;
//     int maxi = -1;
//     int ans = -1;
//     for (int i = 0; i < stalls.size(); i++)
//     {
//         maxi = max(maxi, stalls[i]);
//     }
//     int end = maxi;
//     int mid = st + (end - st) / 2;

//     while (st <= end)
//     {
//         if (ispossible(stalls, k, mid))
//         {
//             ans = mid;
//             st = mid + 1;
//         }
//         else
//         {
//             end = mid - 1;
//         }
//         mid = st + (end - st) / 2;
//     }
//     return ans;
// }

// int main()
// {
//     vector<int> stalls = {4, 2, 1, 3, 6};
//     int cow = 2;

//     cout << using_binary(stalls, cow) << endl;
// }

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool ispossible(vector<int> &stalls, int c, int mid)
{
    int cowcount = 1;
    int cowposi = stalls[0]; // minimum distance in stalls

    for (int i = 1; i < stalls.size(); i++)
    {
        if (stalls[i] - cowposi >= mid)
        {
            cowcount++;
            if (cowcount == c)
            {
                return true;
            }
            cowposi = stalls[i];
        }
    }
    return false;
}

int Aggressive_cow(vector<int> &stalls, int c)
{
    sort(stalls.begin(), stalls.end()); // to form accending order

    int st = 0;
    int maxi = -1;
    int ans = -1;
    for (int i = 0; i < stalls.size(); i++)
    {
        maxi = max(maxi, stalls[i]);
    }
    int end = maxi;
    int mid = st + (end - st) / 2;
    while (st <= end)
    {
        // cout << ans << endl;

        if (ispossible(stalls, c, mid))
        {
            ans = mid;
            st = mid + 1;
            //  cout << ans << endl;
        }
        else
        {
            end = mid - 1;
        }
        mid = st + (end - st) / 2;
    }
    return ans;
}

int main()
{
    vector<int> stalls = {4, 2, 1, 3, 6};
    int c = 2;
    cout << "Aggressive cow maximum distance leving without fighting : " << Aggressive_cow(stalls, c) << endl;
}
