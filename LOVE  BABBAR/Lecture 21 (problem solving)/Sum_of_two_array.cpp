#include <iostream>
#include <vector>
using namespace std;

vector<int> roted_arr(vector<int> &arr, vector<int> &arr2, vector<int> &arr3)
{
    int i = arr.size() - 1;
    int j = arr2.size() - 1;
    int sum = 0;
    int carry = 0;
    while (j >= 0 && i >= 0)
    {
        sum = arr[i] + arr2[j] + carry;
        carry = sum / 10;
        sum = sum % 10;
        arr3.push_back(sum);
        j--;
        i--;
    }
    cout << endl;
    while (j >= 0)
    {
        sum = arr[j] + carry;
        carry = sum / 10;
        sum = sum % 10;
        arr3.push_back(sum);

        j--;
    }
    cout << endl;

    while (i >= 0)
    {
        sum = arr[i] + carry;
        carry = sum / 10;
        sum = sum % 10;
        arr3.push_back(sum);
        i--;
    }

    while (carry != 0)
    {
        sum = carry;
        carry = sum / 10;
        sum = sum % 10;
        arr3.push_back(sum);
    }

    cout << endl;
    return arr3;
}

vector<int> reverse_arr3(vector<int> &arr3)
{
    int st = 0;
    int end = arr3.size() - 1;
    while (st <= end)
    {
        swap(arr3[st++], arr3[end--]);
    }
    return arr3;
}

vector<int> print(vector<int> arr3)
{
    cout << "\n Addition two array \n";
    for (int i : arr3)
    {
        cout << i << "  ";
    }
    cout << endl;
}
int main()
{
    vector<int> arr = {9, 9, 1, 9};
    vector<int> arr2 = {9, 6, 1};
    vector<int> arr3 = {};

    roted_arr(arr, arr2, arr3);
    reverse_arr3(arr3);
    print(arr3);
}