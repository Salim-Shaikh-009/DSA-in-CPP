#include <iostream>
#include <list>
using namespace std;

int main()
{
    // create list
    list<int> l;

    l.push_back(10);
    l.push_front(1);
    l.push_back(20);
    l.push_back(30);
    l.push_front(0);

    for (int i : l)
    {
        cout << i << "  ";
    }
    cout << endl;

    l.erase(l.begin(), l.begin());
    l.pop_front();
    l.pop_back();

    cout << "   ";
    for (int i : l)
    {
        cout << i << "  ";
    }
    cout << endl;
}
