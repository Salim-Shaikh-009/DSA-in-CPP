#include <iostream>
#include <vector>
using namespace std;

int main()
{

    // create Vector

    vector<int> v;
    v.push_back(1); //// capacity is 1
    v.push_back(2); // capacity is 2
    v.push_back(3); // capacity is 4
    v.push_back(4); // capacity is 4
    v.push_back(5); // capacity is 8

    cout << " vector size  : " << v.size() << endl;                  // size is 5
    cout << "Capacity of this vector is : " << v.capacity() << endl; // capacity is 8

    v.pop_back();
    v.pop_back();
    v.pop_back();

    cout << " vector size  : " << v.size() << endl;                  // size is 2
    cout << "Capacity of this vector is : " << v.capacity() << endl; // capacity is 8  When vector full it size double (eg vector full on 4 size so its capacity is 8)

    vector<int> a(5, 1);
    cout << " a elment in vector :";
    for (int i : a)
    {
        cout << i << "  ";
    }

    // copy vector other vector
    vector<int> last(a);
    cout << "Copy Vector using last()  is : ";
    for (int i : last)
    {
        cout << i << "  ";
    }
}