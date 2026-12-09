#include <iostream>
using namespace std;

int main()
{

    int a, b, c;
    cout << "Enter three num :";
    cin >> a >> b >> c;

    if (a > b && a > c)
    {
        cout << a << " is grater num";
    }
    else if (b > c)
    {
        cout << b << " is greater ";
    }
    else
    {
        cout << c << " is greater";
    }
}