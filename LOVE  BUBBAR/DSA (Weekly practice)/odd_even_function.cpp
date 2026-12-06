#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "\nEnter Digit : ";
    cin >> n;
    if (n & 1)
    {
        cout << "Odd num  " << n << endl;
    }
    else
    {
        cout << "Even num  " << n << endl;
    }
}