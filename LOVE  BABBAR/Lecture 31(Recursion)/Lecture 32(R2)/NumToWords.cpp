#include <iostream>
using namespace std;

void reacHome(int n, string str[])
{
    if (n == 0)
    {
        cout << endl;
        return;
    }
    int k = n % 10;
    n = n / 10;

    cout << str[k] << " ";
    reacHome(n, str);
    cout << str[k] << " ";
}
int main()
{
    string str[10] = {"Zero", "one", "two", "three", "four", "five", "six", "sevan", "eight", "nine"};
    int n = 99999;

    if (n == 0)
    {
        cout << str[n];
    }
    reacHome(n, str);
}
