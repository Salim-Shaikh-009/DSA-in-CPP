// Q6. Binary Search Combo

// Tasks: Sort array, binary search key, find lower bound, upper bound, count occurrences
// Input: [8,3,3,1,5], key=31
// Output: Sorted=[1,3,3,5,8], Found=yes, LB=1, UB=3, Count=2

#include <iostream>
using namespace std;
#include <vector>

void insertion_sort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (temp < arr[j])
            {
                arr[j + 1] = arr[j]; // shifting
            }
            else
            {
                break;
            }
        }
        arr[j + 1] = temp;
    }
}

bool Binary_search(const vector<int> &arr, int key)
{
    int st = 0;
    int end = arr.size() - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (arr[mid] == key)
        {
            return true;
        }
        else if (arr[mid] < key)
        {
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return false;
}

int lowar_bond(const vector<int> &arr, int x)
{
    int st = 0;
    int end = arr.size();
    int mid;
    while (st < end)
    {
        mid = st + (end - st) / 2;
        if (arr[mid] >= x)
        {
            end = mid;
        }
        else
        {
            st = mid + 1;
        }
    }
    return st;
}

int upar_bound(const vector<int> &arr, int x)
{
    int st = 0;
    int end = arr.size();
    int mid;
    while (st < end)
    {
        mid = st + (end - st) / 2;
        if (arr[mid] > x)
        {
            end = mid;
        }
        else
        {
            st = mid + 1;
        }
    }
    return st;
}

int main()
{
    vector<int> arr = {8, 3, 3, 1, 5};

    // sort arr
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << "After sorting array : ";
    insertion_sort(arr);

    for (int x : arr)
    {
        cout << x << "  ";
    }
    cout << endl;

    // binary search
    int key = 3;
    cout << "Key found or not : " << Binary_search(arr, key) << endl;

    // Lowe bound
    int LB = lowar_bond(arr, key);
    cout << "LB : " << LB << endl;

    // upar bound
    int UB = upar_bound(arr, key);
    cout << "UB : " << UB << endl;

    cout << "Occurance is : " << UB - LB << endl;
}