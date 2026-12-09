#include <iostream>
using namespace std;
#include <vector>

int findDuplicate(vector<int> &arr)
{
    int ans = 0;

    // XOR all elements in the array
    for (int i = 0; i < arr.size(); i++)
    {
        ans ^= arr[i];
    }

    // // XOR all numbers from 1 to n-1
    // for (int i = 1; i < arr.size(); i++)
    // {
    //     ans ^= i;
    // }
    // cout << ans << endl;
    return ans;
}

int main()
{
    // Input array: contains numbers from 1 to 9 (n = 10), and one duplicate
    int n;
    cout << "Enter size :";
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int duplicate = findDuplicate(arr);

    cout << "Duplicate number is: " << duplicate << endl;

    return 0;
}
