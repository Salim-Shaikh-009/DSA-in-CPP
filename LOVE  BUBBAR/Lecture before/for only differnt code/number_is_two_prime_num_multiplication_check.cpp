#include <iostream>
using namespace std;

void checkPrime(int n, int n2)
{
    int ans = 0;
    if (n <= 1)
    {
        cout << n << " is NOT a Prime number." << endl;
        return;
    }

    bool isPrime = true;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
    {

        ans = n2 / n;

        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                isPrime = false;
                break;
            }
        }
    }

    else
        cout << n << " is NOT a Prime number." << endl;
}

int main()
{
    int num, num2;
    cout << "Enter a number: ";
    cin >> num;

    cout << "\n check two prime number multiply : ";
    cin >> num2;

    checkPrime(num, num2);

    return 0;
}
