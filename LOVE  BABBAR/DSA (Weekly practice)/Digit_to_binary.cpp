#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int n;
    int ans = 0;
    cout << "\nEnter Digit : ";
    cin >> n;
    int temp = n;
    int i = 1;
    int arr[10];
    int j = 0;
    while (n != 0)
    {
        int bit = n & 1;
        arr[j] = bit;
        ans = ((bit * i) + ans);
        i *= 10;
        n = n >> 1;
        j++;
    }
    // cout << temp << " dgit to binary convert : " << ans << endl;
    cout << "\n";
    for (int i = 0; i < 3; i++)
    {
        cout << arr[i] << "  ";
    }
    cout << "\n";

    int n2;
    int ans2 = 0;
    cout << "Binary numbers : ";
    cin >> n2;
    int temp2 = n2;
    int i2 = 1;
    while (n2 != 0)
    {
        int bit = n2 % 10;
        ans2 = ((bit * i2) + ans2);
        i2 *= 2;
        n2 = n2 / 10;
        j++;
    }
    cout << temp2 << " Binary to digit convert : " << ans2 << endl;
    cout << "\n";
}