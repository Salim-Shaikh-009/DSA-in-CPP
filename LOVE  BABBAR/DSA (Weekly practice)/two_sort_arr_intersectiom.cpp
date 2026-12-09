// 1 to (n-1)
#include <iostream>
#include <vector>
using namespace std;

vector<int> intersection_num(vector<int> &arr, vector<int> &arr2)
{
    vector<int> arr3 = {};
    int i = 0;
    int j = 0;
    while (i < arr.size() && j < arr2.size())
    {
        if (arr[i] == arr2[j])
        {
            arr3.push_back(arr[i]);
            i++;
            j++;
        }
        else if (arr[i] < arr2[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    return arr3;
}
vector<int> print(vector<int> arr3)
{
    for (int i : arr3)
    {
        cout << i << " ";
    }
    cout << endl;
}

int main()
{
    vector<int> arr = {10, 20, 30, 50, 60, 70, 80, 786, 879, 888, 898, 899, 999};
    vector<int> arr2 = {10, 20, 60, 80, 90, 786, 897, 999, 1};
    vector<int> arr3 = intersection_num(arr, arr2);
    print(arr3);
}