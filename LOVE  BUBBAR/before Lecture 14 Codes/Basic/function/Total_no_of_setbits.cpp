#include <iostream>
using namespace std;

int set_bits(int num1)
{
    int add = 0;

    while (num1 != 0)
    {
        int bits = num1 & 1;

        if (bits == 1)
        {
            add += 1;
        }
        num1 = num1 >> 1;
    }
    return add;
}

int total_bits(int n1, int n2)
{

    int num1 = set_bits(n1);
    // cout<<"is"<<num1;
    int num2 = set_bits(n2);

    int add_bits = num1 + num2;
    return add_bits;
}

int main()
{
    int num1, num2;
    cout << "Enter two num  a & b :";
    cin >> num1 >> num2;

    int ans = total_bits(num1, num2);

    cout << "total bits of " << num1 << " & " << num2 << " is   " << ans;
}
