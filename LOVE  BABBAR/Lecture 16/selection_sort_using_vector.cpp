#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> sort(vector<int> &arr)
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
    return arr;
}
int main()
{
    vector<int> arr = {6, 8, 7, 2, 3, 0, 1};
    vector<int> sort_arr = sort(arr);

    for (int i : arr)
    {
        // arr[i];
        cout << i << "  ";
    }
}