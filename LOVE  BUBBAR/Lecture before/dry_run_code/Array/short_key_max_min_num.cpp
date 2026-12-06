#include <iostream>
using namespace std;

int getmax(int arry[], int size)
{
    int maxi = INT32_MIN;

    for (int i = 0; i < size; i++)
    {
        maxi = max(maxi, arry[i]); // short key maximum num

        //     if (max < arry[i])
        //     {
        //         max = arry[i];
        //     }
    }
    return maxi;
}
int getmin(int arry[], int size)
{
    int mini = INT32_MAX;

    for (int i = 0; i <= size; i++)
    {
        mini = min(mini, arry[i]); // short key minimum

        // if (min > arry[i])
        // {
        //     min = arry[i];
        // }
    }
    return mini;
}

int main()
{
    int size;
    cout << "Enter array size :";
    cin >> size;

    int arry[100];

    for (int i = 0; i < size; i++)
    {
        cout << "idx " << i << " :";
        cin >> arry[i];
    }

    cout << "Maximum num :" << getmax(arry, size);
    cout << "\nMinimum num :" << getmin(arry, size);
}