#include <iostream>
#include <queue>
using namespace std;

int main()
{
    priority_queue<int> maxi;
    // max heap
    maxi.push(5);
    maxi.push(8);
    maxi.push(1);
    maxi.push(0);

    cout << "Maximum Element " << endl;
    int n = maxi.size();
    for (int i = 0; i < n; i++)
    {
        cout << maxi.top() << "  ";
        maxi.pop();
    }
    cout << endl;

    priority_queue<int, vector<int>, greater<int>> mini;
    mini.push(10);
    mini.push(8);
    mini.push(2);
    mini.push(7);
    mini.push(0);

    cout << "Minimum  Element " << endl;
    int n1 = mini.size();
    for (int j = 0; j < n1; j++)
    {
        cout << mini.top() << "  ";
        mini.pop();
    }
    cout << endl;
}