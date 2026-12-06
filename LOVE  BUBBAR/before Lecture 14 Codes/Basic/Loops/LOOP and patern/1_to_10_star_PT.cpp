#include <iostream>
using namespace std;

int main()
{

    int n = 4;
    int num = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int spc = 1; spc <= n - i; spc++)
        {
            cout << " ";
        }

        for (int j = 1; j <= i; j++)
        {
            num++;
            cout << num;
            cout << " ";
        }
        cout << endl;
    }
}
