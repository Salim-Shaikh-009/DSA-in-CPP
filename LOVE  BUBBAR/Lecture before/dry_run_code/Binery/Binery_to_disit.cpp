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
        int bit = n % 10;

        ans = bit * pow + ans;
        pow *= 2;

        n = n / 10;
    }
    cout << ans << endl;
    // 1100010010
}