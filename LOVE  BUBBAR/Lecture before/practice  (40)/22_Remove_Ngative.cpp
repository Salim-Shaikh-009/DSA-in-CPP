
// Q22. Remove Negatives + Sort + Max-Min + Reverse

// Input: [3,-1,4,-2,7]
// Output: Positives=[3,4,7], Sorted=[3,4,7], Max=7 Min=3, Reverse=[7,4,3]

#include <iostream>
#include <vector>
using namespace std;

void Remove_Negative(vector<int> &arr)
{
    int j = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] >= 0)
        {
            arr[j++] = arr[i];
        }
    }
    arr.resize(j);
}

int main()
{
    vector<int> arr = {3, -1, 4, -2, 7};

    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << "  After remove Negative :  ";
    // Plidrome
    Remove_Negative(arr);
    for (int i : arr)
    {
        cout << i << "  ";
    }
}