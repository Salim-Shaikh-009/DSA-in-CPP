#include <iostream>
using namespace std;

int main()
{

    char ch;
    cout << "Enter upper and loower case :";
    cin >> ch;

    if (ch >= 'a' && ch <= 'z')
    {
        cout << "lower case";
    }
    else if (ch >= 'A' && ch <= 'Z')
    {

        cout << "upper case";
    }
    else
    {

        cout << "no any case";
    }
}