// Q9. Statistics Combo

// Tasks: Sort, median, mean, mode, max, min
// Input: [1,2,2,3,4]
// Output: Sorted=[1,2,2,3,4], Median=2, Mean=2.4, Mode=2, Max=4, Min=1

#include <iostream>
using namespace std;
#include <vector>

void insertion_sort(vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (temp < arr[j])
            {
                arr[j + 1] = arr[j]; // shifting
            }
            else
            {
                break;
            }
        }
        arr[j + 1] = temp;
    }
}

float Median(const vector<int> &arr)
{
    int n = arr.size();
    if (n % 2 != 0)
    {
        return arr[n / 2];
    }
    else
    {
        return (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    }
}

float AVG(vector<int> &arr)
{
    float sum = 0;
    float val = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        val++;
    }
    return sum / val;
}

int Mode(const vector<int> &arr)
{
    int max_reapete = 0;
    int count = 0;
    int ans = INT32_MIN;
    int mode = arr[0];
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] == arr[i])
        {
            count++;
            if (count > ans)
            {
                ans = count;
                mode = arr[i];
            }
        }
        else
        {
            count = 0;
        }
    }
    return mode;
}

vector<int> MaxMin(vector<int> &arr)
{
    int max = INT32_MIN;
    int min = INT32_MAX;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return {max, min};
}

int main()
{
    vector<int> arr = {1, 2, 2, 3, 4};

    // sort arr
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << "After sorting array : ";
    insertion_sort(arr);

    for (int x : arr)
    {
        cout << x << "  ";
    }
    cout << endl;

    // Midean

    cout << "Median is  : " << Median(arr) << endl;

    // Avarage
    cout << "Mean : " << AVG(arr) << endl;

    // mode
    cout << "Mode : " << Mode(arr) << endl;

    // Max Min
    vector<int> maxmin = MaxMin(arr);
    cout << "Max is : " << maxmin[0] << " and  " << "Min is : " << maxmin[1] << endl;
}