#include <iostream>
#include <string>
using namespace std;

char con_small(char ch)
{
    if (ch >= 'a' && ch <= 'z')
    {
        return ch;
    }
    else if (ch >= 'A' && ch <= 'Z')
    {
        char temp = (ch - 'A') + 'a';
        return temp;
    }
    else
    {
        return ch;
    }
}

bool is_palindrom(string s)
{
    int st = 0;
    int end = s.size() - 1;
    while (st < end)
    {
        if (!isalnum(s[st]))
        {
            st++;
            continue;
        }
        if (!isalnum(s[end]))
        {
            end--;
            continue;
        }

        cout << st << "  " << end << endl;
        cout << con_small(s[st]) << "    ==   " << con_small(s[end]) << "   " << endl;
        if (con_small(s[st]) != con_small(s[end]))
        {
            return 0;
        }
        else
        {
            st++;
            end--;
        }
    }
    return 1;
}
int size_count(char s[])
{
    int count = 0;
    for (int i = 0; i != '\0'; i++)
    {
        count++;
    }
    return count;
}

int main()
{
    string ch = "A man, a plan, a canal: Panama";
    // int size = size_count(ch);

    cout << "change " << con_small('a') << endl;
    cout << "change " << con_small('A') << endl;

    cout << "is Plindrom : " << is_palindrom(ch) << endl;
}
