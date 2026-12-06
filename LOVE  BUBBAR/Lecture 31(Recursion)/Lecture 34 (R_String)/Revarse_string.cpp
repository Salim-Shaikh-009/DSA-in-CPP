#include <iostream>
using namespace std;

void R_str(string &str, int st, int end) // use pass by refrance &
{
    if (st > end)
    {
        cout << str << endl;

        return;
    }

    swap(str[st], str[end]);
    R_str(str, st + 1, end - 1);
}

int main()
{
    string str = "Salim";
    int st = 0;
    int end = str.size() - 1;

    cout << str << endl;
    R_str(str, st);
    cout << str << endl;
}