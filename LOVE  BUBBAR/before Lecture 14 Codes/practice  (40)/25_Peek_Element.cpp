// Q25. Move Zeros + Peak + Second Largest + Count Even/Odd

// Input: [0,7,0,3,9]
// Output: MoveZeros=[7,3,9,0,0], Peak=9, 2ndLargest=7, Even=0 Odd=3

#include <iostream>
#include <vector>
using namespace std;

int Peak(vector<int> &arr)
{
    int n = arr.size();
    int maxpeak = 0;

    if (n > 1 && arr[0] > arr[1])
        maxpeak = arr[0];

    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i] > arr[i - 1] || arr[i] > arr[i + 1])
        {
            maxpeak = max(maxpeak, arr[i]);
        }
    }

    if (n > 1 && arr[n - 1] > arr[n - 2])
    {
        maxpeak = max(maxpeak, arr[n - 1]);
    }
    return maxpeak;
}

int main()
{
    vector<int> arr = {0, 7, 0, 3, 9};

    cout << "  After remove Negative : " << Peak(arr);
}