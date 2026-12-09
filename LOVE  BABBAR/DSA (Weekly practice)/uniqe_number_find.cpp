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
        ;
    }
    cout << "uniqe_num is : " << ans;
}

void print(vector<int> arr)
{
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 5, 5, 5, 4, 3, 2, 1, 2, 2, 1, 1};
    vector<int> v = uniqe_num(arr);
}