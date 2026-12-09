#include <iostream>
using namespace std;

int facto(int n)
{
    if (n < 1)
    {
        cout << endl;
        return 1;
    }

    cout << " n :" << n << endl;
    int n1 = facto(n - 1);
    n1 *= n;

    cout << " n1 :" << n1;
    return n1;
}

int main()
{
    int n = 4;
    int ans = facto(n);
    cout << endl;
    cout << "ans : " << ans << endl;
}