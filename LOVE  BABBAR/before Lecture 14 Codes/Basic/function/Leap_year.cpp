#include <iostream>
using namespace std;

int leap_year(int year)
{
    if (year % 4 == 0 || year % 400 == 0 & year % 100 != 0)
    {

        cout << year << " is leap year";
    }
    else
    {
        cout << year << " not leap year";
    }
}

int main()
{
    int year;
    cout << "Enter year :";
    cin >> year;

    leap_year(year);
}