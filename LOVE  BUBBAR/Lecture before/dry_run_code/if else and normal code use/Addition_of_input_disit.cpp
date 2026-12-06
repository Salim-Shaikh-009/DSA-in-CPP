#include <iostream>
using namespace std;

int main()
{

    int num;
    cout << "Addition of  num :";
    cin >> num;

    int ans = 0;
    while (num > 0)
    {
        int rem = num % 10; // ans 0 add 6 + 8 + 7             in num   Geting last digit one by one

        ans = ans + rem; // addition
        num /= 10;       // num=786 is then 78 then 7
    }
    cout << ans;
}