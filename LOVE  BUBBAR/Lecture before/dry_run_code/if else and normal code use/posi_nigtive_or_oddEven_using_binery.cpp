#include <iostream>
using namespace std;

int main()
{

    int num;
    cout << "Enter num :";
    cin >> num;

    if (num > 1)
    {

        cout << num << " is Positive and ";
        if (num & 1 == 1)
        {
            cout << "odd num";
        }
        else
        {
            cout << "even num";
        }
    }
    else if (num == 0)
    {
        cout << " it is Zero num";
    }

    else
    {

        cout << num << " is Negative and ";
        if (num & 1 == 1)
        {
            cout << "odd num";
        }
        else
        {
            cout << "even num";
        }
    }
}