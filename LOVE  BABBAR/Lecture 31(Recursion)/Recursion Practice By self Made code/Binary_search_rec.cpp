#include <iostream>
using namespace std;
#include <vector>

bool remove_duplicate(vector<int> &arr, int st, int end, int target)
{
    if (st > end)
    {
        return 0;
    }

    int mid = st + (end - st) / 2;

    if (arr[mid] == target)
    {
        return 1;
    }

    if (arr[mid] < target)
    {
        remove_duplicate(arr, st + 1, end, target);
    }
    else
    {
        remove_duplicate(arr, st, end - 1, target);
    }
}

int main()
{
    int target = 10;
    vector<int> arr = {1, 1, 1, 2, 2, 2, 3, 4, 5, 6, 7, 7, 7, 8, 8, 8, 9, 9, 9, 10};
    int st = 0;
    int end = arr.size() - 1;

    bool ans = remove_duplicate(arr, st, end, target);

    if (ans)
    {
        cout << "Target found";
    }
    else
    {
        cout << "not found";
    }
}