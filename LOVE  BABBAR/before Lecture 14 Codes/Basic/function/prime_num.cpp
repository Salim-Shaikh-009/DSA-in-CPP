#include <iostream>
using namespace std;

int isprime(int num)
{

    for (int i = 2; i < num; i++)
    {

        if (num % i == 0)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{

    int num;
    cout << "Enter num :";
    cin >> num;

    int ans = isprime(num);

    if (ans == 1)
    {
        cout << " not prime";
    }
    else
    {
        cout << "is prime";
    }
}