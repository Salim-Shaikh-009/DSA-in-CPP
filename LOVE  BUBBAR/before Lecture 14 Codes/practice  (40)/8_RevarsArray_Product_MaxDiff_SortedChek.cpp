// Q8. Reverse + Product + Max Difference + Sorted Check

// Tasks: Reverse array, compute product of elements, max difference (arr[j]-arr[i]), check sorted
// Input: [2,9,1,5]
// Output: Reverse=[5,1,9,2], Product=90, Max diff=8 (9-1), Sorted? No

#include <iostream>
#include <vector>
using namespace std;

void revarse(vector<int> &arr)
{
    int st = 0;
    int end = arr.size() - 1;
    while (st < end)
    {
        swap(arr[st++], arr[end--]);
    }
}

int Product(vector<int> &arr)
{
    int prod = 1;
    int i = 0;
    while (i < arr.size())
    {
        prod *= arr[i++];
    }
    return prod;
}

int max_diff(vector<int> &arr)
{
    int max = INT32_MIN;
    int min = INT32_MAX;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }

        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    return max - min;
}

bool is_sorted(const vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] > arr[i])
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    vector<int> arr = {2, 9, 1, 5};

    // max diff
    cout << "Max diff is : " << max_diff(arr) << endl;

    for (int i : arr)
    {
        cout << i << "  ";
    }
    // revarse
    cout << " after revarse : ";
    revarse(arr);
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl;

    // product
    cout << "product is :" << Product(arr) << endl;

    // max diff
    cout << "Max diff is : " << max_diff(arr) << endl;

    // cheke sorted is or not
    cout << "is sorted : " << is_sorted(arr) << endl;
}