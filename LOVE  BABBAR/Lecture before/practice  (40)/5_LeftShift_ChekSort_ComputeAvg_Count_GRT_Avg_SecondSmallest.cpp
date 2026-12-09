// Q5. Shift Array + Check Sorted + Count > Average + Second Smallest

// Tasks: Left shift by 1, check sorted, compute avg, count numbers > avg, find 2nd smallest
// Input: [6,3,9,1,4]
// Output: Shift=[3,9,1,4,6], Sorted? No, Avg=4.6, Count>avg=3, 2nd smallest=3

#include <iostream>
#include <vector>
using namespace std;

void LShift(vector<int> &arr)
{
    vector<int> new_arr(5, 0);
    for (int i = 0; i < arr.size(); i++)
    {
        new_arr[i - 1 % arr.size() - 1] = arr[i];
    }
    arr = new_arr;
    for (int i : new_arr)
    {
        cout << i << " ";
    }
}

bool is_sorted(const vector<int> &arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i - 1] > arr[i])
        {
            return false;
        }
    }
    return true;
}

int AVG(vector<int> &arr)
{
    int sum = 0;
    int val = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        val++;
    }
    return sum / val;
}

bool check(const vector<int> &arr, int avg, int num)
{
    return num > avg;
}

int sec_small(const vector<int> &arr)
{
    int small = 0;
    int sec_small = 0;
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] > arr[i])
        {
            sec_small = small;
            small = arr[i];
        }
    }
    return sec_small;
}

int main()
{
    vector<int> arr = {6, 3, 9, 1, 4};

    // L hshift
    LShift(arr);
    cout << endl;
    int val = 0;
    for (int i : arr)
    {
        val++;
        cout << i << " ";
    }

    // check sorted
    cout << "is Sorted : " << is_sorted(arr) << endl;

    // compute  avg
    int avg = AVG(arr);
    cout << "avrage is : " << avg << endl;

    // cheking greter or less
    check(arr, avg, val);
    cout << "count number > avrage : " << check(arr, avg, val) << endl;

    // seconf Smallest elment
    cout << "Second Smallest num is : " << sec_small(arr) << endl;
}