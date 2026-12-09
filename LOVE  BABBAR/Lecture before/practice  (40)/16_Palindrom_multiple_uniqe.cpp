// Q16. Check Palindrome Array + Sum + Reverse + Unique

// Tasks: Check if palindrome, find sum, reverse, unique
// Input: [1,2,3,2,1]
// Output: Palindrome=yes, Sum=9, Reverse=[1,2,3,2,1], Unique=[1,2,3]

#include <iostream>
using namespace std;
#include <vector>

bool is_Palindrom(vector<int> &arr)
{
    int st = 0;
    int end = arr.size() - 1;
    while (st < end)
    {
        if (arr[st] != arr[end])
        {
            return 0;
        }
        st++;
        end--;
    }
    return 1;
}

int main()
{
    vector<int> arr = {1, 2, 3, 2, 1};

    // Plidrome
    cout << "Is Palindrom : " << is_Palindrom(arr) << endl;
}