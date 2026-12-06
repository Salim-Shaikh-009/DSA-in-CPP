#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;

    node(int fdata)
    {
        this->data = fdata;
        // cout << data << "  ";

        this->next = NULL;
    }
    ~node()
    {
        int val = this->data;
        if (this->next != NULL)
        {
            delete next;
            next = NULL;
        }
    }
};

void insertnode(node *&Tail, int elem, int val)
{

    // cout << Tail->data << endl;

    if (Tail == NULL)
    {
        node *newnode = new node(val);
        Tail = newnode;
        newnode->next = newnode;
    }
    else
    {
        node *curr = Tail;

        cout << curr->data << endl;

        while (curr->data != elem)
        {
            curr = curr->next;
        }

        node *temp = new node(val);
        temp->next = curr->next;
        // cout << curr->data << endl;
        curr->next = temp;
    }
}

void print(node *&Tail)
{
    node *temp = Tail;

    // do
    // {
    while (temp != Tail)
    {
        cout << temp->data << "  ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    node *n1 = new node(2);
    node *Tail = NULL;

    print(Tail);

    insertnode(Tail, 2, 5);
    print(Tail);

    insertnode(Tail, 5, 3);
    print(Tail);

    insertnode(Tail, 3, 4);
    print(Tail);

    insertnode(Tail, 4, 6);
    print(Tail);

    return 0;
}