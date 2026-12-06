#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;

    // constructor
    node(int fdata)
    {
        this->data = fdata;
        this->next = NULL;
    }

    // destructor
    ~node()
    {
        int val = this->data;

        // memory free

        if (this->next != NULL)
        {

            delete next;
            this->next = NULL;
        }

        cout << "\nMemory is free frome node\n";
    }
};

void inshead(node *&head, int val)
{
    node *temp = new node(val);
    temp->next = head;
    head = temp;
}

void insTail(node *&Tail, int val)
{
    node *temp = new node(val);
    Tail->next = temp;
    Tail = temp;
}

void print(node *&head)
{
    node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << "  ";
        temp = temp->next;
    }
    cout << endl;
}

void position(node *&head, node *&Tail, int position, int val)
{

    if (position == 1)
    {
        inshead(head, val);
        return;
    }
    node *temp = head;
    int cnt = 1;

    while (cnt < position - 1)
    {
        temp = temp->next;
        cnt++;
    }

    if (temp->next == NULL)
    {
        insTail(Tail, val);
        return;
    }

    node *nodetoinsert = new node(val);

    nodetoinsert->next = temp->next;

    temp->next = nodetoinsert;
}

void deletenode(int position, node *&head)
{
    if (position == 1)
    {

        node *temp = head;
        head = head->next;

        // free memory
        temp->next = NULL;
        delete temp;
    }
    else
    {
        node *curr = head;
        node *prev = NULL;

        int cnt = 1;
        while (cnt < position)
        {
            prev = curr;
            curr = curr->next;
            cnt += 1;
        }
        prev->next = curr->next;
        curr->next = NULL;
        delete curr;
    }
}

int main()
{
    node *n1 = new node(1);
    node *head = n1;
    node *tail = n1;

    insTail(tail, 2);

    insTail(tail, 4);
    insTail(tail, 5);
    insTail(tail, 6);
    insTail(tail, 7);
    print(head);

    position(head, tail, 3, 3);
    print(head);
    position(head, tail, 8, 8);
    print(head);

    deletenode(1, head);
    print(head);
    deletenode(3, head);
    print(head);

    deletenode(5, head);
    print(head);

    cout << "\n head " << head->data << endl;
    cout << " tail " << tail->data << endl;

    deletenode(5, head);
    print(head);

    cout << "\n head " << head->data << endl;
    cout << " tail " << tail->data << endl;
}
