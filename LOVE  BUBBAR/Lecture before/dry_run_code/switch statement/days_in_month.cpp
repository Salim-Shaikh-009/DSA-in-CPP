#include <iostream>
using namespace std;

int main()
{

    int month;
    cout << "Enter month :";
    cin >> month;

    switch (month)
    {

    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        cout << "" << " are 31 days in this month";
        break;

    case 4:
    case 6:
    case 9:
    case 11:
        cout << "are 30 days in this month";
        break;

    case 2:
        cout << "are 28 may be 29 in this month";
        break;

    default:
        cout << "not month number month";
    }
}