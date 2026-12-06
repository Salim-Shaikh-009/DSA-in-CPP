#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter num :";
    cin >> n;

    switch (n)
    {

    case 1:
        cout << "\n coffe                    -250";
        cout << "\n cold coffe               -350";
        cout << "\n Hot coffe                -400";
        cout << "\n choclet coffe            -499";
        break;

    case 2:
        cout << "\n chicken thali            -800";
        cout << "\n mutton thali             -1500";
        cout << "\n fish thali               -1200";
        break;

    case 3:
        cout << "\npanner tikka             -700";
        cout << "\npanner masala            -900";
        cout << "\npanner fry               -1000";
        break;

    case 4:
        cout << "\nbanana                   -100";
        cout << "\nApple                    -300";
        cout << "\ncockenet                 -200";
        cout << "\nMango                    -450";
        break;

    default:
        cout << " not number match";
    }
}