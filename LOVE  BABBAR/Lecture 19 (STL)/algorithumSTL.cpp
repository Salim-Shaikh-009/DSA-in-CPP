#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(8);

    cout << " Finding 1 : " << binary_search(v.begin(), v.end(), 1) << endl;
    cout << " Finding 6 : " << binary_search(v.begin(), v.end(), 6) << endl;
    cout << " Finding 3 : " << binary_search(v.begin(), v.end(), 3) << endl;
}