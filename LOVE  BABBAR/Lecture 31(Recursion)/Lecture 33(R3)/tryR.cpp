#include <iostream>
#include <vector>
using namespace std;

int Binary_search(int *arr, int n, int ans)
{
    if (n == 5) // base case because here retun type
    {
        cout << endl;
        return 786; // that's is making base case
    }

    cout << n << "  ";
    int n1 = Binary_search(arr, n + 1, ans);
    ans += n1;
    cout << ans << "  ";

    cout << n << "  :";
    return n;
}

int main()
{
    int size = 10;
    int arr[10] = {6, 7, 8, 9, 11, 786, 2, 3, 4, 5};
    int ans = 0;

    int n = 0;
    cout << "return :" << Binary_search(arr, n, ans);
}