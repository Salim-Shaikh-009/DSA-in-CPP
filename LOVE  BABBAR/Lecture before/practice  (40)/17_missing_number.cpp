// Q17. Missing Number + Max-Min + Sorting + Key Search

// Tasks: Find missing 1–N, find max/min, sort, search key
// Input: [1,2,4,5], key=4
// Output: Missing=3, Max=5 Min=1, Sorted=[1,2,4,5], Key found=yes

#include <iostream>
using namespace std;
#include <vector>

void find_Missing(vector<int> &arr)
{
    int ans = 0;
    int sum = 0;
    for (int i = 1; i <= arr.size() + 1; i++)
    {
        ans += i;
    }
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
    }
    cout << "Sum is : " << ans - sum << endl;
}

int main()
{
    vector<int> arr = {1, 2, 4, 5};

    // Plidrome
    find_Missing(arr);
}