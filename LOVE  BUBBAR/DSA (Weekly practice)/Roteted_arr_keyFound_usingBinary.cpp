#include <iostream>
using namespace std;
#include <vector>

int maxi_num(vector<int> &arr)
{
    int st = 0;
    int end = arr.size();
    int ans = 0;
    while (st < end)
    {
        int mid = st + (end - st) / 2;
        if (arr[st] < arr[mid])
        {
            st = mid;
        }
        else
        {
            ans = mid;
            // cout << "mid " << mid << endl;
            end = mid;
        }
    }
    return ans;
}
int binary_search(vector<int> &arr, int max, int key)
{
    cout << "max " << max << " key " << key << endl;
    int st;
    int end;
    if (arr[0] <= key)
    {
        st = 0;
        end = max;
    }
    else
    {
        st = max + 1;
        end = arr.size() - 1;
    }
    cout << "st " << st << " end " << end << endl;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (arr[mid] == key)
        {
            return 1;
        }
        else if (arr[mid] < key)
        {

            st = mid + 1;
        }
        else
        {
            cout << " " << arr[st] << "  " << arr[mid] << endl;
            end = mid - 1;
        }
    }
    return 0;
}
int main()
{
    int key;
    cout << "Emter Key : ";
    cin >> key;
    vector<int> arr = {7, 9, 10, 15, 79, 786, 0, 2, 3, 4, 5, 6};
    int max = maxi_num(arr);
    int key_find = binary_search(arr, max, key);
    if (key_find == 1)
    {
        cout << "key found";
    }
    else
    {
        cout << "key not found";
    }
}
