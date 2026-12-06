#include <iostream>
using namespace std;

int main()
{

    int num;
    cout << "Enternum :";
    cin >> num;

    for (int i = 1; i <= 99; i++)
    {

        if (i % num == 0)
        {
            cout << i << " is multiple of " << num << endl;
        }
    }
}