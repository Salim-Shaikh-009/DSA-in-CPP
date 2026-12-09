#include <iostream>
#include <deque>
using namespace std;

int main()
{
    deque<int> d;

    d.push_back(10);
    d.push_back(20);
    d.push_front(786);

    cout << " deque first element is : " << d.at(0) << endl;
    cout << " deque second element is : " << d.at(1) << endl;

    cout << " front " << d.front() << endl;
    cout << " back " << d.back() << endl;

    cout << " is empty : " << d.empty() << endl;

    cout << "Before  erase size : " << d.size() << endl;
    d.erase(d.begin(), d.begin() + 1); // front elemnt erase
    cout << "After erase size : " << d.size() << endl;

    for (int i : d)
    {
        cout << i << "  ";
    }
    cout << endl;

    d.pop_front();
    d.pop_back();

    cout << " is empty : " << d.empty() << endl;
}