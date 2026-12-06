#include <iostream>
using namespace std;

// int facto(int n)
// {
//     if (n == 0)
//     {
//         return 1;
//     }

//     int small = facto(n - 1);

//     // cout << "  small :" << small << "  n:" << n << endl;

//     return 2 * small;
// }

void facto(int n)
{
    if (n == 0)
    {
        cout << "outer loop st" << endl;
        return;
    }
    int n2 = 0;
    n2 += 1;
    cout << "  " << n2 << endl; // it n2 print  1 because n2 is local variable every time new value

    cout << n << endl;
    facto(n - 1);

    cout << n << endl;
}

int main()
{
    int num;
    cout << "Enter num :";
    cin >> num;
    facto(num);
    // int ans = facto(num);

    // cout << endl;
    // cout << ans << endl;
}