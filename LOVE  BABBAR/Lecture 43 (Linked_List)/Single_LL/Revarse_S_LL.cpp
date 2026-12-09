#include<iostream>
using namespace std;


class Node{
public:
    int data;
    Node *next;

    Node(int data){
        this -> data = data;
        this -> next = NULL;
    }

    ~Node(){
        int value = this -> data;

        if(this -> next != NULL){
            delete next;
            this -> next = NULL;
        }

        cout<<"deleted :"<<value<<"      ";
    }

};

//here linked list 
void List_H(Node *&head, int d){
    Node *temp = new Node(d);
    temp -> next = head;
    head = temp;
}

void List_T(Node *&tail, int d){
    Node *temp = new Node(d);
    tail -> next = temp;
    tail = temp;
}

void print(Node *Linked_list){
    Node *temp = Linked_list;

    while(temp != NULL){
        cout<<temp->data<<" ";
        temp  = temp -> next;

    }
    cout<<endl;

}

void insert_val(Node *&head, Node *&tail, int place, int val){
    Node *temp = head;
    int cnt = 1;
    if(place == 1){
        List_H(head, val);
        return;
    }

    while(cnt < place-1){
        temp = temp -> next;
        cnt++;
    }

    if(temp -> next == NULL){
        List_T(tail, val);
        return;
    }

    Node *prev = new Node(val);
    
    prev ->next = temp -> next;

    temp -> next = prev;

}

void val_delete(Node *&head, int plc){
    if(plc == 1){
        Node *temp = head;
        head = head -> next;
        temp -> next = NULL;
        delete temp;
    }
    else{
        Node *curr = head;
        Node *prev = NULL;
        int cnt = 0;

        while(cnt < plc-1){
            prev = curr;
            curr = curr -> next;
            cnt++;
        }
        prev -> next = curr -> next;
        curr -> next = NULL;
        delete curr;

    }

}

// void Revarse_LL(Node *&head){
//     Node *prev = NULL;
//     Node *curr = head;
//     Node *forword = NULL;
//     while(curr != NULL){
//         forword = curr -> next;
//         curr -> next = prev;
//         prev = curr;
//         curr = forword;
//     }
//     head = prev;
// }

// void Revarse_LL(Node *&head, Node *prev,Node *curr){

//     Node *forword = NULL;

//     if(curr == NULL){
//         head = prev;
//         return;
//     }

//     forword = curr -> next;
//     curr -> next = prev;

//     Revarse_LL(head, curr, forword);
// }

Node *Reverse_LL(Node *&head){
    if(head == NULL || head->next == NULL){
        return head;
    }

    Node *smallList = Reverse_LL(head -> next);
    head -> next -> next = head;
    head -> next = NULL;
    
    return smallList;
}

//mid lenth of linked list o(n)

// int length(Node *&head){
//     int len = 0;
//     while(head != NULL){
//         len++;
//         head = head -> next;
//     }

//     return len%2 ==0 ? (len/2)+1 : len/2;
// }


// mid lenth of Linked List o(n/2) 

int length(Node *&head){
    Node *slow = head;
    Node *fast = head -> next;
    while(fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast -> next;
        }

        slow = slow -> next;

    }


    return slow->data;
}


int main(){

    Node *first_Node = new Node(10);
    
    Node *head = first_Node;

    Node *tail = first_Node;


    List_T(tail, 20);
    print(head);

    cout<<"\n"<<endl;

  
    List_T(tail, 30);
    print(head);

    cout<<"\n"<<endl;


   
    List_T(tail, 40);
    print(head);

    cout<<"\n"<<endl;


  
    List_T(tail, 50);
    print(head);

    cout<<"\n"<<endl;


    List_T(tail, 60);
    print(head);

    List_T(tail, 70);
    print(head);

    cout<<"\n"<<endl;


    // insert_val(head, tail, 2, 15);
    // print(head);

    // cout<<"\n"<<endl;

    // insert_val(head, tail,1, 0);
    // print(head);

    // cout<<"\n"<<endl;

    // insert_val(head, tail, 9, 786);
    // print(head);

    // cout<<"\n"<<endl;

    // val_delete(head, 8);
    // print(head);

    // val_delete(head, 5);
    // print(head);

    // val_delete(head, 1);
    // print(head);
    cout<<"after revarse "<<endl;
    Node  *new_head = Reverse_LL(head);
    head = new_head;
    print(head);

    // cout<<length(head)<<endl;

    cout<<"Mid is : "<<length(head)<<endl;


}