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

    if (Tail == NULL)
    {
        node *newnode = new node(val);
        Tail = newnode;
        newnode->next = newnode;
    }
    else
    {
        node *curr = Tail;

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

void print(node *Tail)
{
    node *temp = Tail;

    do
    {
        cout << Tail->data << "  ";
        Tail = Tail->next;
    } while (Tail != temp);
    cout << endl;
}

int main()
{
    node *n1 = new node(2);
    node *Tail = n1;

    // print(Tail);

    insertnode(Tail, 2, 5);
    print(Tail);

    insertnode(Tail, 5, 3);
    //  print(Tail);

    insertnode(Tail, 3, 4);
    // print(Tail);

    insertnode(Tail, 4, 5);
    print(Tail);

    return 0;
}