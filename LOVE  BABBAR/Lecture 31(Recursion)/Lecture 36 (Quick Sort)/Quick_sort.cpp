#include <iostream>
using namespace std;

int partition(int *arr, int st, int end)
{
    int pivot = arr[st];

    int cnt = 0;
    for (int i = st + 1; i <= end; i++)
    {
        if (arr[i] <= pivot)
        {
            cnt++;
        }
    }

    int pivotidx = st + cnt;
    swap(arr[st], arr[pivotidx]);

    int i = st, j = end;
    while (i < pivotidx && j > pivotidx)
    {
        while (arr[i] <= pivot)
        {
            i++;
        }
        while (arr[j] > pivot)
        {
            j--;
        }

        if (i < pivotidx && j > pivotidx)
        {
            swap(arr[i++], arr[j--]);
        }
    }
}

void Quick_sort(int *arr, int st, int end)
{
    if (st >= end)
    {
        return;
    }

    // partition
    int p = partition(arr, st, end);

    Quick_sort(arr, st, p - 1);

    Quick_sort(arr, p + 1, end);
}

int main()
{

    int arr[6] = {8, 5, 6, 2, 1, 3};

    Quick_sort(arr, 0, 5);

    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }
}
