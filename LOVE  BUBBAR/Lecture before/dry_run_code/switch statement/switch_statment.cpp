#include <iostream>
using namespace std;

int main()
{

    char n;
    cout << "Enter num :";
    cin >> n;

    switch (n)
    {

    case 1:
        cout << "monday" << "  ";
        break;

    case 'a':
        cout << "Salim" << "  ";
        break;

    case 3:
        cout << "Abdul" << endl;
        break;

    default:
        cout << " bay";
    }
}