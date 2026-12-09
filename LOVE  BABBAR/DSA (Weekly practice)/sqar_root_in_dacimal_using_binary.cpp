#include <iostream>
using namespace std;

int getSqureroot(int squar)
{
    int st = 1;
    int end = squar / 2;
    int sq_r = 1;
    int ans = 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        sq_r = mid * mid;
        if (sq_r == squar)
        {
            return mid;
        }
        else if (sq_r < squar)
        {

            ans = mid;
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return ans;
}
double moreprecision(int squar, int precision, int sqr)
{
    double factor = 1;
    double ans = sqr;
    for (int i = 0; i < precision; i++)
    {
        factor = factor / 10;
        for (double j = ans; j * j < squar; j = j + factor)
        { // 6.1*6.1!=38 so add 6.1 + 0.1(factor) until j*j==squar
            ans = j;
        }
    }
    return ans;
}
int main()
{
    int squar;
    cout << "Enter Squre :";
    cin >> squar;
    int ans = getSqureroot(squar);

    cout << "Squar root of  " << squar << "  is  : " << moreprecision(squar, 4, ans);
}