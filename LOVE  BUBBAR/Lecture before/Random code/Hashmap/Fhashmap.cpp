#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;

int main()
{
    // creation
    map<string, int> m;

    // insertion

    // 1
    pair<string, int> p = make_pair("Salim", 3);
    m.insert(p);

    // 2
    pair<string, int> pair2("Shaikh", 2);
    m.insert(pair2);

    // 3
    m["mera"] = 1;
    m["mera"] = 2;
    m["mera"] = 4;
    m["mera"] = 5;

    // search
    cout << m["mera"] << endl;
    cout << m.at("Salim") << endl;
    cout << m["salu"] << endl;
    cout << m.at("salu") << endl;
    cout << m["mera"] << endl;

    // count  how many words avaliable here
    cout << m.size() << endl;

    // erase

    cout << "befor size :" << m.size();
    m.erase("salu");
    cout << "\nafter erase :" << m.size() << endl;

    // iterator
    map<string, int>::iterator it = m.begin();

    while (it != m.end())
    {
        cout << it->first << " " << it->second << endl;
        it++;
    }
}