#include <iostream>
using namespace std;

int AP(int n)
{
    return (3 * n) + 7;
    ;
}

int main()
{
    int n;
    cout << "Enter num :";
    cin >> n;
    int ans = AP(n);
    cout << "arethamathic progration is " << ans;
}