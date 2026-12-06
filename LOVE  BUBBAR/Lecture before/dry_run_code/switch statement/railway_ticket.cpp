#include <iostream>
using namespace std;

int main()
{

    int num;
    cout << "Enter num1 :";
    cin >> num;

    cout << "\n============ welcome to online railway ticket =========== \n\n";
    cout << " from PUNE to LATUR \n\n";

    switch (num)
    {

    case 1:
        cout << "Gernal ticket 150 rup";
        break;

    case 2:
        cout << "Sleepar ticket 310 rup";
        break;

    case 3:
        cout << "AC ticket 650 rup";
        break;

    case 4:
        cout << " tatkal ticket 850 or 1000 rup";
        break;

    default:
        cout << "not ticket number";
    }
}