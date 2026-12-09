#include <iostream>
#include <string>
#include <cctype> // for isalnum()
using namespace std;

char con_small(char ch)
{
    if (ch >= 'a' && ch <= 'z')
    {
        return ch;
    }
    else if (ch >= 'A' && ch <= 'Z')
    {
        return (ch - 'A') + 'a';
    }
    else
    {
        return ch;
    }
}

int Maxi_num_occrs(string s1)
{
    int arr[26] = {0};

    int i = 0;
    while (i < s1.size())
    {
        // skip non-alphanumeric
        if (!isalnum(s1[i]))
        {
            i++;
            continue;
        }

        char s = con_small(s1[i]); // lowercase me convert

        if (s >= 'a' && s <= 'z')
        {
            arr[s - 'a']++;
        }

        i++;
    }

    int maxi = 0;
    for (int j = 0; j < 26; j++)
    {
        maxi = max(maxi, arr[j]);
    }

    return maxi;
}

int main()
{
    string ch = "A man, a plan, a canal: Panama";
    int ans = Maxi_num_occrs(ch);

    cout << "\nMaximum number occurrence is : " << ans << endl;

    return 0;
}
