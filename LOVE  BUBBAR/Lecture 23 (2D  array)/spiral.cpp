#include <iostream>
using namespace std;
#include <vector>
vector<int> spiral(vector<vector<int>> &arr)
{
    vector<int> ans;

    int row = arr.size();
    int col = arr[0].size();

    int total = row * col;
    int count = 0;

    // index initialisation
    int strow = 0;
    int stcol = 0;
    int endrow = row - 1;
    int endcol = col - 1;

    while (count < total)
    {

        // for starting row
        for (int rowT = stcol; count < total && rowT <= endcol; rowT++)
        {
            ans.push_back(arr[strow][rowT]);
            count++;
        }
        strow++;

        // for end Colum
        for (int colT = strow; count < total && colT <= endrow; colT++)
        {
            ans.push_back(arr[colT][endcol]);
            count++;
        }
        endcol--;

        // for end row
        for (int rowT = endcol; count < total && rowT >= stcol; rowT--)
        {
            ans.push_back(arr[endrow][rowT]);
            count++;
        }
        endrow--;

        // for st col
        for (int colT = endrow; count < total && colT >= strow; colT--)
        {
            ans.push_back(arr[colT][stcol]);
            count++;
        }
        stcol++;
    }
    return ans;
}

int main()
{
    vector<vector<int>> arr = {{1, 2, 3},
                               {4, 5, 6},
                               {7, 8, 9}};

    vector<int> ans = spiral(arr);
    for (int i : ans)
    {
        cout << i << "  ";
    }
}