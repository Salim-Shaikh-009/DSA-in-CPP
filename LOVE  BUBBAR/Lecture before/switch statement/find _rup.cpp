#include <iostream>
using namespace std;
int main()
{
    int choice = 1, amount;
    cout << "Enter amount :";
    cin >> amount;

    int rup_100 = 0, rup_50 = 0, rup_20 = 0, rup_1 = 0;

    switch (choice)
    {
    case 1:
        rup_100 = amount / 100;
        amount = amount % 100;

    case 2:
        rup_50 = amount / 50;
        amount = amount % 50;

    case 3:
        rup_20 = amount / 20;
        amount = amount / 20;

    case 4:
        rup_1 = amount / 1;
        amount = amount % 1;

    default:
        cout << "valid statement\n";
    }

    cout << "\n 100 rupes note :"
         << rup_100;
    cout << "\n 50 rupes note :"
         << rup_50;
    cout << "\n 20 rupes note :"
         << rup_20;
    cout << "\n 1 rupes coine :"
         << rup_1;
}