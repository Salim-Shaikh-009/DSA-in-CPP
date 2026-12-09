#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> m;
    m[0] = "Salim";
    m[3] = "Shaikh";
    m[10] = "Abdul";

    for (auto i : m)
    {
        cout << i.first << " ->  " << i.second << endl; // i.first print number and i.second print in number text
    }
    cout << endl;
    m.insert({11, "Alauddin"});
    m.insert({17, "Shahid"});

    for (auto i : m)
    {
        cout << i.first << " ->  " << i.second << endl; // i.first print number and i.second print in number text
    }
    cout << endl;

    cout << "finding  : " << m.count(10) << "\n\n";
    m.erase(17);
    m.erase(11);

    for (auto i : m)
    {
        cout << i.first << " ->  " << i.second << endl; // i.first print number and i.second print in number text
    }
    cout << endl;
}