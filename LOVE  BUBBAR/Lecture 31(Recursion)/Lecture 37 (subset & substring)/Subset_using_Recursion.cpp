#include <iostream>
using namespace std;
#include <vector>

void set(vector<int> arr, vector<int> output, int idx, vector<vector<int>> &ans)
{
    // base case
    if (idx >= arr.size())
    {
        ans.push_back(output);
        return;
    }

    // exclude
    set(arr, output, idx + 1, ans);

    // include
    int val = arr[idx];
    output.push_back(val);
    set(arr, output, idx + 1, ans);
}

int main()
{
    vector<vector<int>> ans;
    int idx = 0;
    vector<int> arr = {1, 2, 3};
    vector<int> E_arr;

    set(arr, E_arr, idx, ans);

    for (int i = 0; i < ans.size(); i++)
    {
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << ", ";
        }
        cout << endl;
    }
}
