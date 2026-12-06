#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<int> sorted(vector<int> &arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        int a = i;
        int j = i + 1;
        for (; j < arr.size(); j++)
        {
            if (arr[a] > arr[j])
            {
                a = j;
            }
        }
        swap(arr[i], arr[a]);
    }

    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl;
    return arr;
}
vector<int> maximini(vector<int> &arr)
{
    int min = INT32_MAX;
    int j = 0;

    cout << endl;
    vector<int> arr1 = {};
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] == arr[i])
        {
            arr1.push_back(0);
            arr1[j]++;
        }
        else
        {
            j++;
        }
    }
    int maxi = *max_element(arr1.begin(), arr1.end());
    vector<int> max;
    max.push_back(maxi);
    for (int i : arr1)
    {
        cout << i << "   ";
        if (i < min)
        {
            min = i;
        }
    }
    cout << endl;
    max.push_back(min);
    return max;
}

int main()
{
    vector<int> arr = {1, 2};
    sorted(arr);
    vector<int> ans = maximini(arr);
    cout << "maximum element : " << ans[0] << "  " << ans[1];
}