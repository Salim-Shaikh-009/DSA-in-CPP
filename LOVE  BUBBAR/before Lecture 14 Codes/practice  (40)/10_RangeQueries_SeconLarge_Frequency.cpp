// Q10. Range Queries + Second Largest + Frequency

// Tasks: Sort, count elements in range [L,R], freq array, find 2nd largest, reverse
// Input: [5,8,2,9,3], L=3, R=8
// Output: Sorted=[2,3,5,8,9], Range count=3, Freq:2→1,3→1,5→1,8→1,9→1, 2nd largest=8, Reverse=[9,8,5,3,2]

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
int range(const vector<int> &arr, int L, int R)
{
    int count = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] >= L && arr[i] <= R)
        {
            count++;
        }
    }
    return count;
}

vector<int> freq_count(const vector<int> &arr)
{
    vector<int> count_freq(6, 0);
    int i = 0;
    while (i < arr.size())
    {
        count_freq[arr[i]]++; // = count_freq[arr[i]] + 1;
        i++;
    }
    return count_freq;
}

int sec_large(const vector<int> &arr)
{
    int large = 0;
    int sec_large = 0;
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] < arr[i])
        {
            sec_large = large;
            large = arr[i];
        }
    }
    return sec_large;
}

void revarse(vector<int> &arr)
{
    int st = 0;
    int end = arr.size() - 1;
    while (st < end)
    {
        swap(arr[st++], arr[end--]);
    }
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

    // range
    int L = 3;
    int R = 8;
    cout << "Range : " << range(arr, L, R) << endl;

    // frequncy count
    cout << "Frequncy : ";
    vector<int> frq_c = freq_count(arr);
    for (int i : frq_c)
    {
        cout << i << "  ";
    }
    cout << endl;

    // sec large
    cout << "Second large : " << sec_large(arr) << endl;

    // revarse arr
    revarse(arr);
    for (int i : arr)
    {
        cout << i << "  ";
    }
}