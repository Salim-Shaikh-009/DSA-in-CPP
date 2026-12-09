#include<iostream> 
using namespace std;

class Node{
    public:
        int data;
        Node *next;

        //constrctor
        Node(int d){
            this->data = d;
            this->next = NULL;
        }
        //distrctor 
        ~Node(){
            int val = this->data;
            if(this->next != NULL){
                delete next;
                this->next = NULL;
            }
            cout<<"Deleted : "<<val<<endl;
        }
};

//insert tail
void Inst_tail_DLL(Node* &tail,int ele, int d){

    // for empty Link list;
    if(tail==NULL){
        Node *newNode = new Node(d);
        tail = newNode;
        newNode->next = newNode;               //MAKING CIRCULAR LL
    }
    else{

        Node *curr = tail;

        while(curr->data != ele){           //REACH DESTINATION CAN ADD NEXT 
            curr = curr -> next;            
        }

        Node *temp = new Node(d);      //MAKING NODE FOR CONNECTING LL
        temp->next = curr->next;               
        curr->next = temp;     
    }
   
}

//print 
void print(Node* tail){
    Node *temp = tail;

    if(tail==NULL){
        cout<<"List is empty";
        return ;
    }

   do{
        cout<<tail->data<<" ";
        tail = tail->next;

   }while(tail != temp);
    cout<<endl;
}

//Delete
void delete_node(Node *&tail, int ele){
    if(tail==NULL){
        cout<<"Link list is empty";
    }
    else{
        Node *prev = tail;
        Node *curr = tail->next;

        while(curr->data != ele){
            prev = curr;
            curr = curr->next;
        }
        prev->next = curr->next;
           
        if(curr==prev){
            tail = NULL;
        }

        else if(tail == curr){
            tail = prev;
        }

        curr->next = NULL;
        delete curr; 

    }
}

bool Check_circular(Node *head){
    if(head == NULL){
        return true;
    }

    Node *temp = head;
    while(temp != NULL && temp != head){
        temp = temp -> next;
    }

    if(temp == NULL){
        return true;
    }

    return false;
}

Node* K_reverse(Node *&head, int k){
    if(head == NULL || k <=1 ){
        cout<< "stop and retun"<<endl;
        return head;
    }

    Node* Next = NULL;
    Node* curr = head;
    Node* prev = NULL;
    int cnt = 0;
    //swap first k size LL
    if(curr != NULL){
        cout<< "curr is NUll breked"<<endl;
    }
    while(curr != NULL && cnt < k){
        Next = curr -> next;
        curr -> next = prev;
        prev = curr;
        curr = Next;
        cnt++;
    }

    cout<< "swaping"<<endl;                 

    //solve futher method recursion
    if(Next != NULL){
        cout<< "next is null breked"<<endl;
    }
    if(Next != NULL){
        head -> next = K_reverse(Next, k);
    }

    cout<< "swaped"<<endl;

    return prev;
}






int main(){


    Node *head=NULL;
    Node *tail=NULL;

    Inst_tail_DLL(tail,0,50);
    print(tail);
    Inst_tail_DLL(tail,50,60);
    print(tail);
    Inst_tail_DLL(tail,60, 70);
    print(tail);
    Inst_tail_DLL(tail,70, 75);
    print(tail);
    Inst_tail_DLL(tail,75, 80);
    print(tail);
    Inst_tail_DLL(tail,80, 850);
    print(tail);
    Inst_tail_DLL(tail,50, 85);
    print(tail);

    // delete_node(tail,85);
    // print(tail);
    // delete_node(tail,50);
    // print(tail);


    cout<<"is Lineked_list Circular : "<<Check_circular(head);


}