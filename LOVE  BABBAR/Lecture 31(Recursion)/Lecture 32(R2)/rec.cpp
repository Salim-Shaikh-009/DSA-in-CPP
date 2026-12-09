#include <iostream>
using namespace std;

void reacHome(int st, int end)
{
    if (st == end)
    {
        cout << "Reced home";
        return;
    }

    cout << st << "  " << endl;
    st++;
    reacHome(st, end);
    cout << st << "  " << endl;
}
int main()
{
    int end = 10;
    int st = 0;
    reacHome(st, end);
}