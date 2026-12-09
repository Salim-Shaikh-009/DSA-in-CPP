
// #include <iostream>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node *next;

//     // Constructor
//     Node(int data) {
//         this->data = data;
//         this->next = NULL;
//     }

//     // Destructor
//     ~Node() {
//         int val = this->data;

//         if (this->next != NULL) {
//             delete next;
//             this->next = NULL;
//         }

//         cout << "Delete val of node : " << val << endl;
//     }
// };

// // Insert at head
// void insert_H(Node *&head, Node *&tail, int d) {
//     Node *temp = new Node(d);

//     if (head == NULL) {
//         head = temp;
//         tail = temp;
//         return;
//     }

//     temp->next = head;
//     head = temp;
// }

// // Insert at tail
// void insert_T(Node *&head, Node *&tail, int d) {
//     Node *temp = new Node(d);

//     if (head == NULL) {
//         head = temp;
//         tail = temp;
//         return;
//     }

//     tail->next = temp;
//     tail = temp;
// }

// // Print linked list
// void print(Node *head) {
//     Node *a = head;

//     while (a != NULL) {
//         cout << a->data << "  ";
//         a = a->next;
//     }

//     cout << endl;
// }

// // Insert at a given position (positions start at 1)
// void insert_mid(Node *&head, Node *&tail, int plc, int d) {
//     if (plc < 1) {
//         cout << "Invalid position" << endl;
//         return;
//     }

//     if (plc == 1) {
//         insert_H(head, tail, d);
//         return;
//     }

//     Node *temp = head;
//     int count = 1;

//     while (temp != NULL && count < plc - 1) {
//         temp = temp->next;
//         count++;
//     }

//     if (temp == NULL) {
//         cout << "Invalid position" << endl;
//         return;
//     }

//     Node *place = new Node(d);
//     place->next = temp->next;
//     temp->next = place;

//     if (place->next == NULL) {
//         tail = place;
//     }

//     cout << "Insertion completed" << endl;
// }

// // Delete a node at a given position (positions start at 1)
// void delete_ele(Node *&head, Node *&tail, int plc) {
//     if (head == NULL || plc < 1) {
//         cout << "Invalid position or empty list" << endl;
//         return;
//     }

//     if (plc == 1) {
//         Node *temp = head;
//         head = head->next;

//         // Disconnect before deletion
//         temp->next = NULL;
//         delete temp;

//         if (head == NULL) {
//             tail = NULL;
//         }

//         return;
//     }

//     Node *prev = head;
//     int count = 1;

//     while (prev != NULL && count < plc - 1) {
//         prev = prev->next;
//         count++;
//     }

//     if (prev == NULL || prev->next == NULL) {
//         cout << "Invalid position" << endl;
//         return;
//     }

//     Node *curr = prev->next;
//     prev->next = curr->next;

//     if (curr == tail) {
//         tail = prev;
//     }

//     // Disconnect before deletion
//     curr->next = NULL;
//     delete curr;
// }

// Node* K_reverse(Node *&head, int k){
//     if(head == NULL || k <=1 ){
//         cout<< "stop and retun"<<endl;
//         return head;
//     }

//     Node* Next = NULL;
//     Node* curr = head;
//     Node* prev = NULL;
//     int cnt = 0;
//     //swap first k size LL
//     if(curr != NULL){
//         cout<< "curr is NUll breked"<<endl;
//     }
//     while(curr != NULL && cnt < k){
//         Next = curr -> next;
//         curr -> next = prev;
//         prev = curr;
//         curr = Next;
//         cnt++;
//     }

//     cout<< "swaping"<<endl;

//     //solve futher method recursion
//     if(Next != NULL){
//         cout<< "next is null breked"<<endl;
//     }
//     if(Next != NULL){
//         head -> next = K_reverse(Next, k);
//     }

//     cout<< "swaped"<<endl;

//     return prev;
// }

// int main() {
//     Node *head = NULL;
//     Node *tail = NULL;

//     // Insert at tail
//     insert_T(head, tail, 30);
//     print(head);

//     insert_T(head, tail, 40);
//     print(head);

//     insert_T(head, tail, 50);
//     print(head);

//     insert_T(head, tail, 60);
//     print(head);

//     // Insert at position 1
//     insert_mid(head, tail, 1, 45);
//     print(head);

//     // Insert at position 7
//     insert_mid(head, tail, 7, 70);
//     print(head);

   
//     int k = 2;
//     Node *Head = K_reverse(head, k);
//     cout<<"swap first k"<<endl;
//     print(Head);


//     return 0;
// }





//**********************DOUNLE LINKED LIST ************************************************************** */

#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node *next;
        Node *prev;

        Node(int d){
            this -> data = d;
            this -> next = NULL;
            this -> prev = NULL;
        }

        ~Node(){
            int val = this -> data;
            if(this -> next != NULL){
                delete next;
                this -> prev = NULL;
                this -> next = NULL;
            }
            cout<<"Dleted value is :" <<val<<"    ";
        }
};

void add_head(Node *&head, Node *&tail, int val){

    if(head == NULL){
        Node *first = new Node(val);
        head = first;
        tail = first;
        return;
    }

    Node *new_val = new Node(val);

    new_val -> next = head;
    head -> prev = new_val;
    head = new_val; 

}

void add_tail(Node *&head, Node *&tail, int val){
    if(tail == NULL){
        Node *last = new Node(val);
        head = last;
        tail = last;
        return;
    }

    Node *new_val = new Node(val);

    tail -> next = new_val;
    new_val -> prev = tail;
    tail = new_val; 
}


void print(Node *head){
    Node *Double_LL = head;
    
    while(Double_LL  != NULL){
        cout<<Double_LL->data<<" ";
        Double_LL = Double_LL -> next;
    }
    cout<<endl;
}


void print_head(){

    Node *head = NULL;
    Node *tail = NULL;

    add_head(head,tail,10);
    print(head);

    add_head(head,tail,20);
    print(head);

    add_head(head,tail,30);
    print(head);

    add_head(head,tail,40);
    print(head);

    add_head(head,tail,50);
    print(head);
}

void add_mid(Node *&head, Node *&tail, int plc, int val){
    Node *temp = head;
    int cnt = 1;
    if(plc == 1){
        add_head(head, tail, val);
        return;
    }
    while(cnt < plc-1){
        temp = temp -> next;
        cnt++;
    }
    if(temp ->next == NULL && temp != NULL){
        add_tail(head, tail, val);
        return;
    }

    Node *new_val = new Node(val);
    new_val -> next = temp -> next;
    temp -> next -> prev = new_val;
    new_val -> prev = temp;
    temp -> next = new_val;
}

void delete_DLL(Node *&head, Node *&tail, int plc){
    if(plc == 1){
        Node *temp = head;
        temp ->next -> prev = NULL;
        head = temp ->next;
        temp -> next = NULL;
        delete temp;
        return;
    }

    int cnt = 1;
    Node *curr = head;
    Node *prv = NULL;
    while(cnt < plc){
        prv = curr;
        curr = curr -> next;
        cnt++;
    }

    if(curr -> next == NULL){
        prv -> next ->prev = NULL;
        prv -> next = NULL;
        tail = prv;
        delete curr;
        return;

    }

    prv -> next = curr -> next;
    curr -> next -> prev = prv;
    curr ->next = NULL;
    delete curr;

}




void print_tail(){

    Node *head = NULL;
    Node *tail = NULL;

    add_tail(head,tail,10);
    print(head);

    add_tail(head,tail,20);
    print(head);

    add_tail(head,tail,30);
    print(head);

    add_tail(head,tail,40);
    print(head);

    add_tail(head,tail,50);
    print(head);

    add_mid(head, tail, 3, 786);
    print(head);

    add_mid(head, tail, 1, 786);
    print(head);

    add_mid(head, tail, 8, 786);
    print(head);

    delete_DLL(head, tail, 8);
    print(head);

    delete_DLL(head, tail, 1);
    print(head);

    delete_DLL(head, tail, 2);
    print(head);
}


int main(){
    // Node *head = NULL;
    // Node *tail = NULL;
    // cout<<"====================================== Head  ================================="<<"\n"<<endl;
    // print_head();
    // cout<<"\n\n"<<endl;
    cout<<"====================================== Tail ================================="<<"\n"<<endl;
    print_tail();


   
}