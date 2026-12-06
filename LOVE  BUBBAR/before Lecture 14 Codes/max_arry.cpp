#include <iostream>
#include <algorithm>
using namespace std;

int getmax(int arry[], int size)
{

    int max = INT32_MIN;
    for (int i = 0; i < size; i++) // if i<= size  0 to n-1 code crash problem
    {
        if (max < arry[i])
        {
            max = arry[i];
        }
    }

    //  int min = INT32_MAX;

    // for (int i = 0; i < size; i++)
    // {
    //     if (min > arry[i])
    //     {
    //         min = arry[i];
    //     }
    // }
    // return min;

    return max;
}

int getmin(int arry[], int size)
{

    int min = INT32_MAX;

    for (int i = 0; i < size; i++)
    {
        if (min > arry[i])
        {
            min = arry[i];
        }
    }
    return min;
}

int main()
{
    int size;
    cout << "Enter num :";
    cin >> size;

    int arry[100];

    for (int i = 0; i < size; i++)
    {
        // cout << "|";
        cin >> arry[i];
    }

    cout << "maximum num :" << getmax(arry, size) << endl;
    cout << "minimum :" << getmin(arry, size) << endl;
}