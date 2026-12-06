#include <iostream>
#include <vector>
using namespace std;

vector<int> srt(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        for (int j = 0; j < arr.size() - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}


int main()
{
    vector<int> arr = {6, 8, 7, 2, 3, 0, 1};
    srt(arr);
    for (int i : arr)
    {
        cout << i << "  ";
    }
}