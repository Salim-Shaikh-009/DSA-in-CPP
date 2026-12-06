#include <iostream>
using namespace std;

int main()
{

    int num;
    cout << "Enter num: ";
    cin >> num;

    int n; // bool = n

    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            n = 1; // n = true
        }
    }
    if (n == 1) // n.  if n is true
    {
        cout << num << " is not prime";
    }
    else
    {
        cout << num << " is prime";
    }
}