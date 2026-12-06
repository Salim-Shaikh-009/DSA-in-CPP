#include <iostream>
using namespace std;

int maxinumArr(int sqr)
{
    int st = 1, end = sqr / 2;
    int ans = 1;
    int mid = st + (end - st) / 2;
    while (st <= end)
    {
        int mid_sqr = mid * mid;
        if (mid_sqr == sqr)
        {
            return mid;
        }
        else if (mid_sqr < sqr)
        {
            ans = mid;
            st = mid + 1;
        }
        {
            end = mid;
        }
        mid = st + (end - st) / 2;
    }
    return ans;
}

double sqrt_decimal(int n, int deci_size, int temp)
{
    double factor = 1;
    double ans = temp;

    for (int i = 0; i < deci_size; i++)
    {
        factor = factor / 10;

        for (double j = ans; j * j < n; j = j + factor)
        {
            ans = j;
            cout << ans << endl;
        }
    }
    return ans;
}

int main()
{
    int sqr;
    cout << "Enter any number and get Squre root : ";
    cin >> sqr;
    int temp = maxinumArr(sqr);
    cout << " Squre root in decimal : " << sqrt_decimal(sqr, 3, temp);
}