#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter value of a :";
    cin >> a;
    char op;
    cout << "\nEnter operator :";
    cin >> op;

    cout << " \n Enter value of b :";
    cin >> b;

    switch (op)

    {
    case '+':
        cout << "Addition of two value is : " << (a + b) << endl;
        break;

    case '-':
        cout << "subtraction of two value is : " << (a - b) << endl;
        break;

    case '*':
        cout << "multiplication of two value is : " << (a * b) << endl;
        break;

    case '/':
        cout << "division of two value is : " << (a / b) << endl;
        break;

    case '%':
        cout << "remainder of two value is : " << (a % b) << endl;
        break;

    default:
        cout << " Enter valid statement";
    }
}