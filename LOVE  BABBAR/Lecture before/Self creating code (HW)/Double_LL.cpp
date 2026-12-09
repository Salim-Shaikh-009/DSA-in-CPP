#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;
    node *prev;

    node(int fdata)
    {
        this->data = fdata;
        this->next = NULL;
        this->prev = NULL;
    }
};

void inshead(node *&head, int val)
{
    node *prev;
    node *temp = new node(val);
    temp->next = head;
    head = temp;
    head->prev = temp;
}

void print(node *&head)
{
    node *temp = head;

    while (temp != head)
    {
        cout << temp->data << "  ";
        temp = temp->next;
    }
    cout << endl;
}

int mian()
{
    node *n1 = new node(0);
    node *head = n1;

    inshead(head, 1);
    inshead(head, 2);
    inshead(head, 3);
    inshead(head, 4);
    print(head);
}