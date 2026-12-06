#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter num :";
    cin >> n;

    int ans = 1;
    int i = 0;

    while (n != 0)
    {
        int disit = n & 1;

        ans = (disit * pow(10, i)) + ans;
        n = n >> 1;
        i++;
    }
    cout << " Answer : " << ans << endl;
}