#include <iostream>
#include <vector>
using namespace std;

vector<int> maxinumArr(vector<int> arr)
{
    int st = 0;
    int e = arr.size() - 1; // 0 to n-1
    int mid = st + (e - st) / 2;
    while (st < e)
    {
        cout << "try" << endl;
        if (arr[st] < arr[mid])
        {
            st = mid;
        }
        else
        {
            // arr.push_back(mid);
            e = mid;
        }
        mid = st + (e - st) / 2;
    }
    cout << "Maxi mum nuber is : " << arr[st] << endl;
}
int main()
{
    vector<int> arr = {9, 10, 15, 786, 0, 2, 3, 4};
    maxinumArr(arr);
}