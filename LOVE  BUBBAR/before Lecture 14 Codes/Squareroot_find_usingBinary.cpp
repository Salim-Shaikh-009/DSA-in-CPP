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
            cout << mid << endl;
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
int main()
{
    // int arr[41] = {}; /// not fealing array but tou can finde square root
    int sqr;
    cout << "Enter Squre :";
    cin >> sqr;
    int ans = getSqureroot(sqr);

    cout << " Squar root of " << sqr << " is : " << ans;
}