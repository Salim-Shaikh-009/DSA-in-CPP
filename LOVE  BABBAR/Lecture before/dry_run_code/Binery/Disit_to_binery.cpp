#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter num :";
    cin >> n;

    int pow = 1;
    int ans = 0;

    while (n != 0)
    {
        int bit = n & 1;

        ans = bit * pow + ans;
        pow *= 10;

        n = n >> 1;
    }
    cout << ans << endl;
}