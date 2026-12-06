// Q2. Reverse + Sorted Check + Frequency + Second Largest

// Tasks: Reverse array, check sorted, count frequency, find 2nd largest, count even/odd
// Input: [4,1,4,2,9,2]
// Output: Reverse=[2,9,2,4,1,4], Sorted? No, Freq: 4→2,1→1,2→2,9→1, 2nd largest=4, Even=4 Odd=2

#include <iostream>
#include <vector>
using namespace std;

// Revar array
void Revarse_arr(vector<int> &arr)
{
    int st = 0;
    int end = arr.size() - 1;
    while (st < end)
    {
        swap(arr[st++], arr[end--]);
    }
}

// Cheking Sorte or not (only Acending order check)
bool Chek_sortarr(const vector<int> &arr)
{
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i - 1] > arr[i])
        {
            return false;
        }
    }
    return true;
}

// frequncy count
void freq_count(const vector<int> &arr)
{
    vector<int> count_freq(6, 0);
    int i = 0;
    while (i < arr.size())
    {
        count_freq[arr[i]]++; // = count_freq[arr[i]] + 1;
        i++;
    }
    // for (int i : count_freq)
    // {
    //     if (max < i)
    //     {
    //         max = i;
    //     }
    // }
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl;
    for (int i : count_freq)
    {
        cout << i << "  ";
    }
}

// Second max
int Second_MaxNum(const vector<int> &arr)
{
    int max = INT32_MIN;
    int Second_max = max;
    for (int i = 0; i < arr.size(); i++)
    {
        if (max < arr[i])
        {
            Second_max = max;
            max = arr[i];
        }
    }
    return {Second_max};
}

// count Even Odd num
vector<int> EvenOdd(const vector<int> &arr)
{
    int i = 0;
    int even = 0;
    int odd = 0;
    while (i < arr.size())
    {
        if (1 & arr[i])
        {
            odd++;
        }
        else
        {
            even++;
        }
        i++;
    }
    return {even, odd};
}

int main()
{
    vector<int> arr = {4, 1, 4, 2, 9, 2};

    cout << "Revarse Array :  ";
    Revarse_arr(arr);
    for (int i : arr)
    {
        cout << i << "  ";
    }
    cout << endl;

    cout << "is Sorted : " << Chek_sortarr(arr) << endl;

    cout << "Frequncy Cheking" << endl;
    freq_count(arr);
    cout << endl;

    cout << "Second Max :" << Second_MaxNum(arr) << endl;

    vector<int> evenodd = EvenOdd(arr);
    cout << "All Even numbers :  " << evenodd[0] << "   All Odd numbers  : " << evenodd[1] << endl;
}