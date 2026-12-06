#include <iostream>
using namespace std;

void update(int n)
{
    n = n / 2;
}

int main()
{
    int fib_num;
    cout << "Enter num :";
    cin >> fib_num;

    update(fib_num);
    cout << fib_num;
}