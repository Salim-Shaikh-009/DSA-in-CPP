#include <iostream>
#include <vector>
using namespace std;

vector<int> same_num(vector<int> &arr1, vector<int> arr2)
{
    vector<int> ans;

    int i = 0, j = 0;

    while (i < arr1.size() && j < arr2.size())
    {

        if (arr1[i] == arr2[j])
        {
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
        else if (arr1[i] < arr2[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    return ans;
}

int main()
{

    vector<int> arr1 = {10, 20, 30, 50, 60, 70, 80, 786, 879, 888, 898, 899, 999};
    vector<int> arr2 = {10, 20, 60, 80, 90, 786, 897, 999};

    vector<int> ans = same_num(arr1, arr2);

    for (int val : ans)
    {
        cout << val << "   ";
    }
    cout << endl;
}
