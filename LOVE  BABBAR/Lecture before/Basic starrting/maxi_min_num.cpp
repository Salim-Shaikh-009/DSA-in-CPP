#include <iostream>
#include <vector>
using namespace std;

vector<int> maximini(vector<int> &arr)
{
    int maxi = INT32_MIN;
    int min = INT32_MAX;
    int sec_max = INT32_MIN;
    int sec_min = INT32_MAX;
    for (int i = 0; i < arr.size(); i++)
    {
        if (maxi < arr[i])
        {
            if (maxi < arr[i])
            {
                sec_max = maxi;
            }
            maxi = arr[i];
        }
        if (arr[i] < min)
        {
            if (min > arr[i])
            {
                sec_min = min;
            }
            min = arr[i];
        }
    }
    return {maxi, min, sec_max, sec_min};
}

int main()
{
    vector<int> arr = {1, 4, 8, 0, 2, 6, 7, 9, 786};
    vector<int> ans = maximini(arr);
    cout << "maximum element : " << ans[0] << "     minimum element : " << ans[1] << "  second max : " << ans[2] << "    second min : " << ans[3];
}