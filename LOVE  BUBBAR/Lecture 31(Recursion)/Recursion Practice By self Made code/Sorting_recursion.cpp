#include <iostream>
#include <vector>
using namespace std;

void insert(vector<int> &arr, int n)
{
    int key = arr[n];
    int j = n - 1;

    while (j >= 0 && arr[j] > key)
    {
        arr[j + 1] = arr[j];
        j--;
    }

    arr[j + 1] = key;
}

void insertionSort(vector<int> &arr, int n)
{
    if (n <= 0)
        return;

    insertionSort(arr, n - 1); // sort first n-1 elements
    insert(arr, n);            // insert nth element
}

int main()
{
    vector<int> arr = {9, 5, 1, 7, 8, 2, 3, 4, 5, 6};

    insertionSort(arr, arr.size() - 1);

    for (int i : arr)
        cout << i << " ";
}