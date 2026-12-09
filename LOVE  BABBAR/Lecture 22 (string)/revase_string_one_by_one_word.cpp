#include <iostream>
#include <vector>
using namespace std;

// Reverse characters from l to r inside the vector
void reverseRange(vector<char> &s, int l, int r)
{
    while (l < r)
    {
        swap(s[l], s[r]);
        l++;
        r--;
    }
}

void reverseEachWord(vector<char> &s)
{
    int n = s.size();
    int start = 0;

    for (int i = 0; i <= n; i++)
    {

        // When a space comes OR end of vector comes
        if (i == n || s[i] == ' ')
        {
            reverseRange(s, start, i - 1); // Reverse this word
            start = i + 1;                 // Move start to next word
        }
    }
}

void printVector(const vector<char> &s)
{
    for (char c : s)
    {
        cout << c;
    }
    cout << endl;
}

int main()
{

    vector<char> s = {'t', 'h', 'e', ' ', 's', 'k', 'y', ' ', 'i', 's'};

    cout << "Original: ";
    printVector(s);

    reverseEachWord(s);

    cout << "Words Reversed: ";
    printVector(s);

    return 0;
}
