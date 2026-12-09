#include <iostream>
using namespace std;

int getSqureroot(int sqr)
{
    int st = 0, end = sqr;
    int ans = -1;
    int mid = st + (end - st) / 2;
    while (st <= end)
    {
        int squar = mid * mid;
        if (squar == sqr)
        {
            return mid;
        }
        if (squar < sqr)
        {
            ans = mid;
            st = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
        mid = st + (end - st);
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

        for (double j = ans; j * j < squar; j = j + factor) // 6+0.1 = 6.1 , 6.2*6.2 <
        {
            cout << "j  =  " << j << " + " << factor << "         j+factor  =  " << j + factor << "     j*j " << j * j << endl;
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

    cout << "Squar of  " << squar << "  is  :" << moreprecision(squar, 3, ans);
}