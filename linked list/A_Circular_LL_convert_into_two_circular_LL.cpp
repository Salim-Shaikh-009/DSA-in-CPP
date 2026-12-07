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

void A_Circular_LL_convert_into_two_half_circular_LL(Node *&head){
    if(head==NULL){
        cout<<"head is not persent";
        return;
    }
    Node *first_LL = head;
    Node *second_LL = NULL;

    Node *slow = head;
    Node *fast = head;

    if(head -> next == head){
        cout<<"this CLL is single node CLL"<<endl;
        return;
    }


    while(fast->next != head && fast -> next -> next != head){
        fast = fast -> next->next;
        slow = slow -> next;
    }

    if(fast -> next -> next == head){
        fast = fast -> next;
    }

    cout<<"code working propely that 2nd position"<<endl;
    
    second_LL = slow -> next;
    //here made first circular LL
    slow -> next = head;

    //here made second circular LL
    fast -> next = second_LL;

    cout<<"First Circular LInked List"<<endl;
    print(first_LL);
    cout<<"Second Circular LInked List"<<endl;
    print(second_LL);



}

int main(){


    Node *head=NULL;
    Node *tail=NULL;

    Inst_tail_DLL(tail,0,50);
    print(tail);
    // Inst_tail_DLL(tail,50,60);
    // print(tail);
    // Inst_tail_DLL(tail,60, 70);
    // print(tail);
    // Inst_tail_DLL(tail,70, 75);
    // print(tail);
    // Inst_tail_DLL(tail,75, 80);
    // print(tail);
    // Inst_tail_DLL(tail,80, 850);
    // print(tail);
    // Inst_tail_DLL(tail,850, 900);

    // print(tail);

    cout<<"Seprating circular LL into two half LL : "<<endl;
    A_Circular_LL_convert_into_two_half_circular_LL(tail);



}