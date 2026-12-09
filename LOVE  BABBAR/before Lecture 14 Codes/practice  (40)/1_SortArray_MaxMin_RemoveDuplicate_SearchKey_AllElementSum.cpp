// Q1. Array Basic Combo

// Tasks: Sort array, find max, find min, sum all elements, remove duplicates, search key
// Input: [5,2,1,7,1], key = 7
// Output: Sorted [1,1,2,5,7], Max=7, Min=1, Sum=16, Unique=[1,2,5,7], Key found=yes

#include <iostream>
#include <vector>
using namespace std;

void Insert_sort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
        }
        arr[j + 1] = temp;
    }
}

// maxi min
vector<int> max_min(vector<int> arr)
{
    // int last = arr.size()-1;
    return {arr[0], arr[arr.size() - 1]};
}

// sum of all elemment
int sum(vector<int> arr)
{
    int ans = 0;
    for (int i : arr)
    {
        ans += i;
    }
    return ans;
}

// duplicate remove
void remove_duplicate(vector<int> &arr)
{
    for (int i = 0; i < arr.size() - 1;)
    {
        if (arr[i] == arr[i + 1])
        {
            arr.erase(arr.begin() + i + 1);
        }
        else
        {
            i++;
        }
    }
}

// binary search
int Binary_search(const vector<int> &arr, int key)
{
    int st = 0;
    int end = arr.size() - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (arr[mid] == key)
        {
            return mid;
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
    return -1;
}

int main()
{
    int key = 0;
    vector<int> arr = {5, 5, 5, 8, 7, 1, 2, 786, 2, 1, 7, 1};

    // sorting
    Insert_sort(arr);
    cout << "sorting array   : ";
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl;

    // maximum and minimum number
    vector<int> max_min_v = max_min(arr);
    cout << "mini is :  " << max_min_v[0] << "  maxi is :  " << max_min_v[1] << endl;

    // Addition
    cout << "sum of all elment  : " << sum(arr) << endl;

    // remove Duplicate
    cout << "After dupicate enlement remove  : ";
    remove_duplicate(arr);
    for (int j : arr)
    {
        cout << j << "  ";
    }
    cout << endl;

    // search key  using binary
    cout << "key at present at index : " << Binary_search(arr, key) << endl;
    cout << "complete";
}