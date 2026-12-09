#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s;

    s.insert(4);
    s.insert(3);
    s.insert(4);
    s.insert(3);
    s.insert(4);
    s.insert(3);
    s.insert(9);
    s.insert(1);
    s.insert(11);
    s.insert(786);

    cout << "Set all values " << endl;
    for (auto i : s)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "After erase 1 idx in set " << endl;
    set<int>::iterator it = s.begin();
    it++; // we can increase only +1 only

    s.erase(it);

    for (auto i : s)
    {
        cout << i << " ";
    }
    cout << endl;

    cout << "1 present  or not : " << s.count(1) << endl;

    cout << "find element to point and after all print in find()  " << endl;
    set<int>::iterator itr = s.find(4);

    for (auto it = itr; it != s.end(); it++)
    {
        cout << *it << "  "; // iterator stand on which value *it
    }
    cout << endl;
}