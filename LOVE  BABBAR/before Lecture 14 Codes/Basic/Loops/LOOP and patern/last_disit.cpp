#include <iostream>
using namespace std;

int main()
{
    int n = 656;
    int ans = 0;
    while (n != 0)
    {
        int digit = n % 10;
        ans = digit + (ans * 10);
        cout << ans << endl;

        n = n / 10;
    }
    cout << ans;
}
