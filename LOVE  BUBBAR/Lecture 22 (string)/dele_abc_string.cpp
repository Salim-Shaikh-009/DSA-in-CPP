#include <iostream>
#include <string>
using namespace std;

string removeOccurrences(string s, string part)
{
    string ans = "";
    int n = part.size();

    for (int i = 0; i < s.size(); i++)
    {
        ans.push_back(s[i]); // add character

        // check last n characters
        if (ans.size() >= n)
        {
            bool match = true;

            // manually compare last characters
            for (int j = 0; j < n; j++)
            {
                if (ans[ans.size() - n + j] != part[j])
                {
                    match = false;
                    break;
                }
            }

            // if match → remove last n characters
            if (match)
            {
                for (int k = 0; k < n; k++)
                {
                    ans.pop_back();
                }
            }
        }
    }

    return ans;
}

int main()
{
    string s, part;

    cout << "Enter string: ";
    cin >> s;

    cout << "Enter part to remove: ";
    cin >> part;

    string result = removeOccurrences(s, part);

    cout << "\nFinal string: " << result << endl;

    return 0;
}
