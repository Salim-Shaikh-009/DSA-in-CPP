#include <iostream>
using namespace std;
#include <vector>

void remove_duplicate(vector<int> &arr, int n)
{
    if (arr.size() <= n)
    {
        return;
    }

    if (arr[n - 1] == arr[n])
    {
        arr.erase(arr.begin() + n);
        remove_duplicate(arr, n);
    }
    else
    {
        remove_duplicate(arr, n + 1);
    }
}

int main()
{
    int n = 1;
    vector<int> arr = {1, 1, 1, 2, 2, 2, 3, 4, 5, 6, 7, 7, 7, 8, 8, 8, 9, 9, 9, 10};

    remove_duplicate(arr, n);
    for (int i : arr)
    {
        cout << i << " ";
    }
}