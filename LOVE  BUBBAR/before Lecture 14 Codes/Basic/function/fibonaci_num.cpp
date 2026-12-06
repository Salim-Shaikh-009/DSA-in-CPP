#include <iostream>
using namespace std;

int fib(int num)
{

    int fib[num];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i <= num; i++)
    {

        fib[i] = fib[i - 1] + fib[i - 2];
        cout << fib[i] << "  ";
    }
}

int main()
{

    int n;
    cout << "Enter num :";
    cin >> n;

    fib(n);

    // cout<<ans<<"  ";
}