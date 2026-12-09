#include <iostream>
using namespace std;
int main()
{
    int a;
    cout << "Enter tabble : ";
    cin >> a;
    for (int i = 1; i <= 10; i++)
    {
        cout << i * a << " " << endl;
    }
}