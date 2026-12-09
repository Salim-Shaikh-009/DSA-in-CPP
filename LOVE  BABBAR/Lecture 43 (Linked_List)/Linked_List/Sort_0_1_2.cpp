
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    // Constructor
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }

    // Destructor
    ~Node() {
        int val = this->data;

        if (this->next != NULL) {
            delete next;
            this->next = NULL;
        }

        cout << "Delete val of node : " << val << endl;
    }
};

// Insert at head
void insert_H(Node *&head, Node *&tail, int d) {
    Node *temp = new Node(d);

    if (head == NULL) {
        head = temp;
        tail = temp;
        return;
    }

    temp->next = head;
    head = temp;
}

// Insert at tail
void insert_T(Node *&head, Node *&tail, int d) {
    Node *temp = new Node(d);

    if (head == NULL) {
        head = temp;
        tail = temp;
        return;
    }

    tail->next = temp;
    tail = temp;
}

void insertTail(Node *&tail, Node *&curr){
        tail -> next = curr;
        tail = curr;
}

Node* Sort_SLL(Node *head){
    Node *zero_head = new Node(-1);
    Node *zero_tail = zero_head;

    Node *one_head = new Node(-1);
    Node *one_tail = one_head;
    
    Node *two_head = new Node(-1);
    Node *two_tail = two_head;

    Node *curr = head;

    

    while(curr != NULL){
        Node *next = curr->next;

        curr->next = NULL;
        int val = curr->data;
        if(val == 0){
            insertTail(zero_tail, curr);
        }
        else if(val == 1){
            insertTail(one_tail, curr);
        }
        else{
            insertTail(two_tail, curr);
        }
        curr = next;
    }

    //conecting linked list if zero is not empty
    if(one_head->next != NULL){
       zero_tail -> next =  one_head ->next;
    }
    else{
        zero_tail -> next = two_head ->next;
    }

    one_tail -> next = two_head ->next;
    two_tail -> next = NULL;

    //setup head
    head = zero_head->next;


    zero_head->next = NULL;
    one_head->next = NULL;
    two_head->next = NULL;

    //delete 
    delete zero_head;
    delete one_head;
    delete two_head;

   

    return head;

}


// Print linked list
void print(Node *head) {
    Node *a = head;

    while (a != NULL) {
        cout << a->data << "  ";
        a = a->next;
    }

    cout << endl;
}

int main() {
    Node *head = NULL;
    Node *tail = NULL;

    // Insert at tail
    // insert_T(head, tail, 0);
    // print(head);

    insert_T(head, tail, 1);
    print(head);

    insert_T(head, tail, 2);
    print(head);

    // insert_T(head, tail, 1);
    // print(head);

    // insert_T(head, tail, 0);
    // print(head);

    insert_T(head, tail, 1);
    print(head);

    // insert_T(head, tail, 0);
    // print(head);


    // insert_T(head, tail, 0);
    // print(head);



   Node *sorted_SLL = Sort_SLL(head);
   cout<<"Linked-List Sorted : "<<endl;
   print(sorted_SLL);



    return 0;
}