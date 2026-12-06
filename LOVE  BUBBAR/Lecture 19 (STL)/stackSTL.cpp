#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<string> s;
    s.push("Ganesh");
    s.push("bramhadev");
    s.push("Deshmukh");

    cout << "Stack empy or not : " << s.empty() << endl;
    cout << "Size of stack is : " << s.size() << endl;
    cout << "Top element in stack " << s.top() << endl;
    s.pop();
    cout << "Top element in stack " << s.top() << endl;
    s.pop();
    cout << "Top element in stack " << s.top() << endl;
    s.pop();

    cout << "Stack empy or not : " << s.empty();
}