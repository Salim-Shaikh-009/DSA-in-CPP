#include <iostream>
#include <stack>
using namespace std;

int main()
{

    // stack creation
    stack<int> s;

    // stack inseting value
    s.push(1);
    s.push(2);
    s.push(3);
    cout << "Top element in stack is : " << s.top() << endl;

    cout << "size of stack : " << s.size() << endl;
    s.pop();
    cout << "Top element in stack is : " << s.top() << endl;
    cout << "size of stack : " << s.size() << endl;
    s.pop();
    cout << "Top element in stack is : " << s.top() << endl;
    cout << "size of stack : " << s.size() << endl;
    s.pop();

    // cout << "Top element in stack is : " << s.top() << endl; // after condition not check using empty stack chek top element

    if (s.empty())
    {
        cout << "stack is empty" << endl;
    }
    else
    {
        cout << "stack is not empty" << endl;
    }

    cout << "size of stack : " << s.size() << endl;
}
