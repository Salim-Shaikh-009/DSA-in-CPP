// Q4. Insert + Remove Occurrences + Sorted + Max-Min

// Tasks: Remove X, insert in sorted array, sort, max, min
// Input: [4,2,2,3,1], X=2, insert=5
// Output: After remove=[4,3,1], After insert=[1,3,4,5], Max=5, Min=1

#include <iostream>
#include <vector>
using namespace std;

void Remove(vector<int> &arr, int x)
{
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == x)
        {
          //  cout << "try" << endl;
            arr.erase(arr.begin() + i);
            i--;
        }
    }
}

void insert(vector<int> &arr, int val)
{
    arr.push_back(val);
}

void sort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        int temp = arr[i];
        int j = i - 1;
        while (j >= 0)
        {
            if (temp < arr[j])
            {
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
            j--;
        }
        arr[j + 1] = temp;
    }
}

vector<int> MaxMin(const vector<int> &arr)
{
    int last = arr.size() - 1;
    return {arr[0], arr[last]};
}

int main()
{
    vector<int> arr = {4, 2, 2, 3, 1, 2};
    int x;
    int val;

    cout << "X : ";
    cin >> x;
    cout << "Remove X : " << x << "  After removing array: ";
    Remove(arr, x);
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "Insert val : ";
    cin >> val;
    insert(arr, val);
    cout << "insert val is : " << val << "  After Inserting array : ";
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "After sorting array: ";
    sort(arr);
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;

    vector<int> max_min = MaxMin(arr);
    cout << "Max : " << max_min[1] << "   Min : " << max_min[0];
}
