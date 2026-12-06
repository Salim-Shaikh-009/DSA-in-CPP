#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter num :";
    cin >> n;

    switch (n)
    {

    case 1:
        cout << "Monday";
        break;

    case 'a':
        cout << "Tuesday";
        break;

    case 3:
        cout << "Wndnesday";
        break;

    case 4:
        cout << "Thirsday";
        break;

    case 5:
        cout << "Friday";
        break;

    case 6:
        cout << "Saturday";
        break;

    case 7:
        cout << "Sunday";
        break;

    default:
        cout << " bay";
    }
}