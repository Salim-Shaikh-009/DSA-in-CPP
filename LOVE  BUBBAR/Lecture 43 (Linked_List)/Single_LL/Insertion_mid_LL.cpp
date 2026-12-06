#include<iostream>
using namespace std;

class Node{
    public:
        int data;           // we use it for heap memory
        Node *next;         //here make space to store address of data

        //constructor
        Node(int data){
            this->data = data;          //current date  store in heap memory     
            this->next = NULL;          // current data's next stored NULL (*next) 
        }
};
    //inserting value from head 
    void insert_H(Node *&head, int d){
        Node *temp = new Node(d);
        temp->next = head;
        head = temp; 
    }
 
    //inserting value from tail
    void insert_T(Node *&tail, int d){
        Node *temp = new Node(d);
        tail -> next = temp;
        tail = temp;
    }

    // for printing 
    void print( Node *&tail){
        Node *a =  tail;
        while(a != NULL){
            cout<<a->data<<"  ";
            a = a -> next;
        }
        cout<<endl;
    }

    void insert_mid(Node *&head,Node *&tail, int plc, int d){
        Node *temp = head;
        int count=1;
        if(plc==1){
            insert_H(head,d);
            return;
        }

        while(count < plc-1){
            temp = temp->next;
            count++;
        }

        if(temp->next == NULL){
            insert_T(tail,d);
        }


        Node *place = new Node(d);
        place->next = temp->next;
        temp->next = place;
        cout<<"completed code"<<endl;
    }
int main(){

    Node *node1 = new Node(10);
    
    cout<<node1->data<<endl;
    cout<<node1->next<<endl;

    Node *head = node1;

    Node *tail = node1;

    insert_T(tail, 30);
    print(head);

    insert_T(tail, 40);
    print(head);

    insert_T(tail, 50);
    print(head);

    insert_T(tail, 60);
    print(head);

    insert_mid(head,tail,1, 45);
    print(head);

    insert_mid(head,tail,7, 70);
    print(head);


    cout<<"head : "<<head->data<<endl;
    cout<<"tail : "<<tail->data<<endl;

}