#include <iostream>

using namespace std;

int main()
{

    char ch;
    cout << "Enter num :";
    cin >> ch;

    switch (ch)
    {

    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        cout << "ovels charector";
        break;

    default:
        cout << "not ovels";
    }
}
