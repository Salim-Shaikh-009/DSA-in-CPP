#include <iostream>
using namespace std;

int R_str(string &str, int st, int end) // use pass by refrance &
{
    if (st > end)
    {
        cout << str << endl;
        return 1;
    }
    if (str[st] != str[end])
    {
        return 0;
    }
    else
    {
        R_str(str, st + 1, end - 1);
    }
}

int main()
{
    string str = "abba";
    int st = 0;
    int end = str.size() - 1;

    int ans = R_str(str, st, end);
    cout << "String is palindrom : " << ans << endl;
}