#include <iostream>
#include <queue>
using namespace std;

int main()
{
    queue<string> q;

    q.push("Salim");
    q.push("Abdul");
    q.push("Shaikh");

    cout << "front elment in queue : " << q.front() << endl;
    cout << "size elment in queue : " << q.size() << endl;
    cout << "quue is empty : " << q.empty() << endl;
    q.pop(); // evry time queue pop from front becouse (FIFO)
    cout << "Top elment in queue : " << q.front() << endl;
}