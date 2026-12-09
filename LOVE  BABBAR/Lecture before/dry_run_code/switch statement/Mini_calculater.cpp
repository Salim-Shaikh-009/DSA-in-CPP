#include <iostream>
using namespace std;

int main()
{
    int n1, n2;
    cout << " Enter  num1 :";
    cin >> n1;

    char sign;
    cout << " \n Enter sign :";
    cin >> sign;

    cout << "\n Enter num2 :";
    cin >> n2;

    switch (sign)
    {

    case '+':
        cout << (n1 + n2);
        break;

    case '-':
        cout << n1 - n2;
        break;

    case '*':
        cout << n1 * n2;
        break;

    case '/':
        cout << n1 / n2;
        break;

    case '%':
        cout << n1 % n2;
        break;

    default:
        cout << "\n wrong value put";
    }
}