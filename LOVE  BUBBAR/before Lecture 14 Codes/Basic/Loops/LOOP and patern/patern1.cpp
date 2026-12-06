#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter number :";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < i; j++)
        {
            cout << "1 ";
        }

        cout << endl;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = n - 1 + 1; j >= i; j--)
        {
            cout << "* ";
        }

        cout << endl;
    }
}