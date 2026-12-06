#include <iostream>
using namespace std;

int facto(int n)
{
    if (n == 0) // base case
    {
        return 1;
    }

    int small = facto(n - 1); // if (n-1) = 0; return 1; is small=1;
    int big = n * small;      // (small *n) = 1*1/ 1*2 / 2*3 / 3*4 like this (small-1 * n)  small is = n

    cout << "  small :" << small << "  n:" << n << endl;

    return big;
}

int main()
{
    int num = 4;
    int ans = facto(num);
    cout << endl;
    cout << ans << endl;
}