#include <iostream>
#include <vector>
using namespace std;

vector<int> uniqe_num(vector<int> &arr)
{
    int ans = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        ans = ans ^ arr[i];
        cout << ans << " ^ " << arr[i] << "   =  " << ans << endl;
    }
    cout << "Duplicate number is : " << ans;

    cout << " \n\n " << endl;
    for (int i = 0; i < arr.size(); i++)
    {
        ans = ans ^ i;
        cout << ans << " ^ " << i << "   =  " << ans << endl;
    }

    cout << "Duplicate number is : " << ans;
}
void print(vector<int> arr)
{
}

int main()
{
    vector<int> arr = {1, 2, 3, 1, 4, 5};
    vector<int> v = uniqe_num(arr);
}
