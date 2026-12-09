#include <iostream>
using namespace std;
int main()
{
    int n;
    int ans = 0;
    cout << "\nEnter Digit : ";
    cin >> n;
    int temp = n;
    int i = 1;
    while (n != 0)
    {
        int last_num = n % 10;
        cout << last_num << "  " << endl;
        ans = ((ans * i) + last_num);
        cout << ans << "  " << endl;
        i = 10;
        n = n / 10;
    }
    cout << "\n";
    cout << ans << endl;
    cout << "\n";
}