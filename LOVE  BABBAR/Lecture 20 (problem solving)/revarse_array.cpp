// #include <iostream>
// using namespace std;

// void revarse_arr(int arr[], int size)
// {
//     int st = 0;
//     int end = size;
//     while (st < end)
//     {
//         swap(arr[st], arr[end]);
//         st++;
//         end--;
//     }
// }
// void print(int arr[], int size)
// {
//     for (int i = 0; i <= size; i++)
//     {
//         cout << arr[i] << "  ";
//     }
// }

// int main()
// {
//     int size = 8;
//     int arr[9] = {5, 4, 7, 8, 9, 1, 2, 0, 786};
//     revarse_arr(arr, size);
//     print(arr, size);
// }

#include <iostream>
#include <vector>
using namespace std;

vector<int> revarse_arr(vector<int> &arr, int idx)
{
    int st = idx;
    int end = arr.size() - 1;
    cout << arr[st] << endl;
    while (st < end)
    {
        swap(arr[st], arr[end]);
        st++;
        end--;
    }
    return arr;
}
void print(vector<int> v)
{

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << "  ";
    }
}

int main()
{
    vector<int> v = {1, 5, 8, 7, 6, 9, 786, 45, 50}; // it's normal method
    // v.push_back(1);  |
    // v.push_back(5);  |
    // v.push_back(8);  |
    // v.push_back(7);  |
    // v.push_back(6);  |          its easy method
    // v.push_back(9);  |
    // v.push_back(786);|
    // v.push_back(45); |
    // v.push_back(50); |

    int n;
    cout << "reverse at idx point enter idx : ";
    cin >> n;

    vector<int> ans = revarse_arr(v, n);
    print(ans);
}
