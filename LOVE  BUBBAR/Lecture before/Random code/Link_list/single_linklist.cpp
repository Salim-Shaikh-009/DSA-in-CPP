// // #include <iostream>
// // using namespace std;

// // class node
// // {
// // public:
// //    int data;
// //    node *next;

// //    node(int fdata)
// //    {
// //       this->data = fdata;
// //       this->next = NULL;
// //    }
// // };

// // void insertLinklisthead(node *&head, int val)
// // {
// //    node *temp1 = new node(val);
// //    temp1->next = head;
// //    head = temp1;
// // }

// // void insertLinklistTail(node *&Tail, int val)
// // {
// //    node *temp = new node(val);

// //    // cout << "temp add : " << temp << " temp val " << temp->data << endl;
// //    // cout << "Tail add : " << Tail << " Tail val " << Tail->data << endl;

// //    Tail->next = temp;

// //    Tail = temp;
// // }

// // void position(node *&head, node *&Tail, int position, int val)
// // {

// //    if (position == 1)
// //    {
// //       insertLinklisthead(head, val);
// //       return;
// //    }
// //    node *temp = head;
// //    int cnt = 1;

// //    while (cnt < position - 1)
// //    {
// //       temp = temp->next;
// //       cnt++;
// //    }

// //    if (temp->next == NULL)
// //    {
// //       insertLinklistTail(Tail, val);
// //       return;
// //    }

// //    node *nodetoinsert = new node(val);

// //    nodetoinsert->next = temp->next;

// //    temp->next = nodetoinsert;
// // }

// // void print(node *&Tail)
// // {
// //    node *temp = Tail;
// //    while (temp != NULL)
// //    {
// //       cout << temp->data << "  ";
// //       temp = temp->next;
// //    }
// //    cout << endl;
// // }

// // int main()
// // {
// //    node *n1 = new node(1);
// //    node *head = n1;
// //    node *tail = n1;

// //    insertLinklisthead(head, 2);
// //    print(head);
// //    insertLinklisthead(head, 3);
// //    print(head);
// //    insertLinklisthead(head, 4);
// //    print(head);

// //    insertLinklistTail(tail, 20);
// //    print(head);
// //    insertLinklistTail(tail, 30);
// //    print(head);
// //    insertLinklistTail(tail, 40);
// //    print(head);

// //    position(head, tail, 3, 25);
// //    print(head);

// //    cout << "\n head " << head->data << endl;
// //    cout << "\n Tail " << tail->data << endl;
// // }

// #include <iostream>
// using namespace std;

// class node
// {
// public:
//     int data;
//     node *next;

//     node(int fdata) /// added to form heap (while add call node constructor)
//     {
//         this->data = fdata;
//         this->next = NULL;
//     }
// };

// void insertLinklisthead(node *&head, int val)
// {
//     node *temp1 = new node(val);
//     temp1->next = head;
//     head = temp1;
// }

// void insertLinklistTail(node *&Tail, int val)
// {
//     node *temp = new node(val); // new value stored in temp is val [20,30,40,50]

//     // cout << "temp add : " << temp << " temp val " << temp->data << endl;
//     // cout << "Tail add : " << Tail << " Tail val " << Tail->data << endl;

//     Tail->next = temp; // Tail is first 10 (Tail next address { ->next } stored [10 :adds of 20 nodes])

//     Tail = temp; //  then tail = temp ;  {10=20, then 20=30, 30=40, 40=50} but its stored address form
// }

// void print(node *&Tail) // geting address of Tail not value
// {
//     node *temp = Tail;   // create new temp pointer  using  node class
//     while (temp != NULL) // while program run until geting next of temp is NULL
//     {
//         cout << temp->data << "  "; // data print 10,20,30
//         temp = temp->next;          //  addrass of next temp
//     }
//     cout << endl;
// }

// int main()
// {
//     node *n1 = new node(10);
//     node *head = n1;
//     node *tail = n1;

//     // insertLinklisthead(head, 20);
//     // print(head);
//     // insertLinklisthead(head, 30);
//     // print(head);
//     // insertLinklisthead(head, 40);
//     // print(head);

//     insertLinklistTail(tail, 20);
//     print(head); // print Starting from head using while loop
//     insertLinklistTail(tail, 30);
//     print(head);
//     insertLinklistTail(tail, 40);
//     print(head);
// }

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
};

void inserthead(node *&head, int val)
{

    node *temp = new node(val);

    temp->next = head;
    head = temp;
}

void insertTail(node *&Tail, int val)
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

void position(node *&head, node *&tail, int position, int val)
{
    int cnt = 1;
    node *temp = head;

    if (position == 1)
    {
        inserthead(head, val);
        return;
    }

    while (cnt < position - 1)
    {
        temp = temp->next;
        // temp = head;
        cnt++;
    }

    if (temp->next == NULL)
    {
        insertTail(tail, val);
        return;
    }

    node *nodetoinsert = new node(val);
    nodetoinsert->next = temp->next;
    temp->next = nodetoinsert;
    // temp
}

int main()
{
    node *n1 = new node(0);

    node *head = n1;
    node *Tail = n1;

    // inserthead(head, 1);
    // inserthead(head, 2);
    // inserthead(head, 3);
    // inserthead(head, 4);
    // print(head);

    insertTail(Tail, 2);
    insertTail(Tail, 3);
    insertTail(Tail, 4);
    insertTail(Tail, 5);
    print(head);

    position(head, Tail, 6, 6);
    print(head);

    cout << "head :" << head->data << endl;
    cout << "Tail :" << Tail->data << endl;
}