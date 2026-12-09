#include <iostream>
using namespace std;

int main()
{

    int  day;
    cout << "Enter num :";
    cin >> day;

    switch (day)
    {

        case 1 : cout<<"monday";
                break;

        case 2 : cout<<"tuesday";
                break;

        case 3 : cout<<"Wednesday";

   
    default:
        cout << "not any Day";
    }
}