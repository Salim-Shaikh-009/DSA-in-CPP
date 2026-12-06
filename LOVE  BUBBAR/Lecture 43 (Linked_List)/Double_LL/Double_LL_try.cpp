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