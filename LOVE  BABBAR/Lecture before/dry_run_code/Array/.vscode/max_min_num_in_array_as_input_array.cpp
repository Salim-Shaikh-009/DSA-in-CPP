#include <iostream>
using namespace std;

int max(int arr[], int size)
{

    int max = INT8_MIN;

    for (int i = 0; i < size; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    return max;
}
int min(int arr[], int size)
{
    int min = INT16_MAX;
    for (int i = 0; i < size; i++)
    {
        if (min > arr[i])
        {
            min = arr[i];
        }
    }
    return min;
}
int main()
{
    int size;
    cout << "Enter size :";
    cin >> size;

    int arr[20] = {};

    for (int i = 0; i < size; i++)
    {
        cout << "idx " << i << " :";
        cin >> arr[i];
    }

    int max1 = max(arr, size);
    int min1 = min(arr, size);

    cout << " maximum value in array is :" << max1 << endl;

    cout << " minimum value in array is :" << min1 << endl;
}
