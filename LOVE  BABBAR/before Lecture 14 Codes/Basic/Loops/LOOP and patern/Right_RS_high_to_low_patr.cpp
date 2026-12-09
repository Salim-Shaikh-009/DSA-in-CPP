#include <iostream>
using namespace std;

int main()
{

    int n = 6;

    for (int i = 1; i <= n; i++)
    {
        for (int spc = 0; spc <= i - 1; spc++)
        {
            cout << "   ";
        }

        for (int j = 1; j <= n - i; j++)
        {

            cout << "  *";
        }
        cout << endl;
    }
}
