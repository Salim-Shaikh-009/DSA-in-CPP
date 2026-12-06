// Q3. Zeros Handling + Sum + Unique + Key Search

// Tasks: Move zeros to end, sum, unique, sort, linear search
// Input: [0,3,0,5,1], key=5
// Output: After move=[3,5,1,0,0], Sum=9, Sorted=[0,0,1,3,5], Unique=[0,1,3,5], Key found=yes

#include <iostream>
#include <vector>
using namespace std;

void MoveEndZero(vector<int> &arr)
{
    int j = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] != 0)
        {
            swap(arr[i], arr[j++]);
        }
    }
    for (int i : arr)
    {
        cout << i << " ";
    }
    cout << endl;
}

int sum(vector<int> &arr)
{
    int sum = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
    }
    cout << endl;
    return sum;
}

void sort(vector<int> &arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        int temp = i;
        for (int j = i + 1; j < arr.size(); j++)
        {
            if (arr[temp] > arr[j])
            {
                temp = j;
            }
        }
        swap(arr[temp], arr[i]);
    }
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << "  ";
    }
    cout << endl;
}

void unique(vector<int> &arr)
{
    int ans;
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] == arr[i])
        {
            arr.erase(arr.begin() + i - 1);
        }
    }
    for (int i : arr)
    {
        cout << i << "  ";
    }
}

bool LinearSearch(const vector<int> &arr, int key)
{
    for (int i : arr)
    {
        if (i == key)
        {
            return true;
        }
    }
    return false;
}
int main()
{
    vector<int> arr = {0, 3, 0, 5, 1};

    cout << "Move end Zero :  ";
    MoveEndZero(arr);

    cout << "Sum : " << sum(arr) << endl;

    cout << "Sorted Array :   ";
    sort(arr);

    cout << "unique Number:  ";
    unique(arr);
    cout << endl;

    int key;
    cout << "Enter key : ";
    cin >> key;
    cout << "Linear Search  : " << LinearSearch(arr, key) << endl;
}