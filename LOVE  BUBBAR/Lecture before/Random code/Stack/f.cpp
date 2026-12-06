#include <iostream>
using namespace std;

int main()
{
    int x, y;
    char ch;
    cout << "Enter value of x : ";
    cin >> x;
    cout << "Enter operator : ";
    cin >> ch;
    cout << "Enter value of y : ";
    cin >> y;

    switch (ch)
    {
    case '+':
        cout << "Addition of two given numbers is : " << x + y;
        break;
    case '-':
        cout << "substraction of two given numbers is : " << x - y;
        break;
    case '*':
        cout << "multiplication of two given numbers is : " << x * y;
        break;

    case '/':
        cout << "division of two given numbers is : " << x / y;
        break;

    default:
        cout << " Enter valid statement " << endl;
    }
}
