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

    delete_node(tail,85);
    print(tail);
    delete_node(tail,50);
    print(tail);


}