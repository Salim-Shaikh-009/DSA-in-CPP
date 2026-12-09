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

void inserthead(node *&head, node *&Tail, int val)
{
    if (head == NULL)
    {
        node *temp = new node(val);
        head = temp;
        Tail = temp;
    }
    else
    {
        node *temp = new node(val);
        temp->next = head;
        head->prev = temp;
        head = temp;
    }
}

void insertTail(node *&head, node *&Tail, int val)
{
    if (Tail == NULL)
    {
        node *temp = new node(val);
        Tail = temp;
        head = temp;
    }
    else
    {
        node *temp = new node(val);
        Tail->next = temp;
        temp->prev = Tail;
        Tail = temp;
    }
}

void position(node *&head, node *&Tail, int posi, int val)
{
    node *temp = head;
    // node *prev = NULL;
    int cnt = 1;

    if (posi == 1)
    {
        inserthead(head, Tail, val);
        return;
    }

    while (cnt < posi - 1)
    {
        // cout << temp->data << "  ";
        temp = temp->next;
        // temp = temp->prev;

        cnt++;
    }

    node *nodeTOinst = new node(val);

    if (temp->next == NULL)
    {
        insertTail(head, Tail, val);
        return;
    }

    nodeTOinst->next = temp->next;
    nodeTOinst->prev = temp;
    temp->next->prev = nodeTOinst;
    temp->next = nodeTOinst;
    // nodeTOinst = temp;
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
    node *head = NULL;
    node *Tail = NULL;

    insertTail(head, Tail, 2);
    print(head);
    insertTail(head, Tail, 3);
    print(head);
    insertTail(head, Tail, 4);
    print(head);
    insertTail(head, Tail, 5);
    print(head);

    cout << " \nposition change \n";
    position(head, Tail, 5, 786);
    print(head);

    cout << "\n head " << head->data << " tail " << Tail->data;
}
