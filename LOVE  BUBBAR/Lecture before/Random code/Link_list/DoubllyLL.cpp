#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *prev;
    node *next;

    // consturctor
    node(int fdata)
    {
        this->data = fdata;
        this->prev = NULL;
        this->next = NULL;
    }
};

void inserthead(node *&head, int val)
{
    node *temp = new node(val);
    temp->next = head;
    head->prev = temp;
    head = temp;
}

void insertTail(node *&Tail, int val)
{
    node *temp = new node(val);
    Tail->next = temp;
    temp->prev = Tail;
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

int main()
{
    node *n1 = new node(1);
    node *head = n1;
    node *Tail = n1;

    print(head);

    // insertLinklist(head, 2);
    // insertLinklist(head, 3);
    // insertLinklist(head, 4);

    insertTail(Tail, 2);
    print(head);
    insertTail(Tail, 3);
    print(head);
    insertTail(Tail, 4);
    print(head);
    insertTail(Tail, 5);
    print(head);
}