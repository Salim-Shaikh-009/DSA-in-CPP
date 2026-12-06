#include <iostream>
#include <vector>
using namespace std;

int inset_sort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp) // {10, 7, 4, 12, 9, 3, 15, 1};
            {
                cout << arr[j] << "   " << temp << "   " << arr[j + 1];
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
        }
        cout << endl;
        arr[j + 1] = temp;
    }
    cout << endl;
}

int print(vector<int> &arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << "  ";
    }
}

int main()
{
    vector<int> arr = {10, 7, 4, 12, 9, 3, 15, 1, 8};
    inset_sort(arr);
    print(arr);
}
