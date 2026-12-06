#include <iostream>
using namespace std;

int odd_even(int n)
{
    if (n & 1)
    {
        return 1;
    }

    return 0;
}

int main()
{

    int num;
    cout << "Enter num :";
    cin >> num;
    int ans = odd_even(num);

    if (ans == 1)
    {
        cout << "odd";
    }
    else
    {
        cout << "Even";
    }
}
