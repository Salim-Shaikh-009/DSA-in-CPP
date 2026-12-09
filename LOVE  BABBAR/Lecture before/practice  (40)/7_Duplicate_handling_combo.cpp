// Q7. Duplicate Handling Combo

// Tasks: Sort, find duplicates, remove duplicates, count distinct, find unique using XOR
// Input: [2,3,2,4,4,7,7,9,9,9,9,9]
// Output: Dups=[2,4,7,9], Unique array=[2,3,4,7,9], Distinct count=5, XOR-unique=3

#include <iostream>
#include <vector>
using namespace std;

void insert_sort(vector<int> &arr)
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

vector<int> dupli_return(const vector<int> &arr)
{
    cout << "Duplicate num is : ";
    int size = arr.size();
    vector<int> temp;
    for (int i = 1; i < arr.size(); i++)
    {

        if (arr[i - 1] == arr[i])
        {
            if (i == 1 || temp.back() != arr[i])
            {
                temp.push_back(arr[i]);
            }
        }
    }
    return temp;
}

void remove_dupli(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] == arr[i])
        {
            arr.erase(arr.begin() + i);
            i--;
        }
    }
}

int count_distinct(const vector<int> &arr)
{
    int count = 1;
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] != arr[i])
        {
            count++;
        }
    }
    return count;
}

int unique(const vector<int> &arr)
{
    int ans = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        ans = ans ^ arr[i];
    }
    return ans;
}

int main()
{
    vector<int> arr = {2, 3, 2, 4, 4, 7, 7, 9, 9, 9, 9};

    // sort
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << "  After sorting  : ";
    insert_sort(arr);
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    // duplicate
    vector<int> dpli_arr = dupli_return(arr);
    for (int i : dpli_arr)
    {
        cout << i << "  ";
    }

    cout << endl;

    // uniqe
    cout << "Unique num is : " << unique(arr) << endl;

    // remove duplicate
    for (int i : arr)
    {
        cout << i << "  ";
    }
    remove_dupli(arr);
    cout << " After removed duplicate : ";
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl;

    cout << " Count distinct : " << count_distinct(arr);
}