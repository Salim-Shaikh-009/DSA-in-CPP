#include <iostream>
using namespace std;

void merge(int *arr, int st, int end)
{
    int mid = st + (end - st) / 2;

    int len1 = mid - st + 1;
    int len2 = end - mid;

    // just create space
    int *first = new int[len1];
    int *second = new int[len2];

    // copy array first 50%
    int mainidx = st;
    for (int i = 0; i < len1; i++)
    {
        first[i] = arr[mainidx++];
    }

    // copy array second 50%
    mainidx = mid + 1;
    for (int j = 0; j < len2; j++)
    {
        second[j] = arr[mainidx++];
    }

    // merage
    int arridx1 = 0;
    int arridx2 = 0;
    mainidx = st;

    //boath array are equal 
    while (arridx1 < len1 && arridx2 < len2)
    {
        if (first[arridx1] < second[arridx2])
        {
            arr[mainidx++] = first[arridx1++];
        }
        else
        {
            arr[mainidx++] = second[arridx2++];
        }
    }

    //if first array's lenth is big
    while (arridx1 < len1)
    {
        arr[mainidx++] = first[arridx1++];
    }

    //if second array length is big
    while (arridx2 < len2)
    {
        arr[mainidx++] = second[arridx2++];
    }

    delete[] first;
    delete[] second;
}

void merge_sort(int arr[], int st, int e)
{
    if (st >= e)
    {
        return;
    }

    int mid = st + (e - st) / 2;


    // first 50% part
    merge_sort(arr, st, mid);

    // second 50% part
    merge_sort(arr, mid + 1, e);

    // marge
    merge(arr, st, e);
}

int main()
{
    int arr[6] = {5, 1, 7, 6, 3, 4};
    merge_sort(arr, 0, 5);

    for (int i = 0; i < 6; i++)
    {
        cout << i[arr] << "  ";
    }
}