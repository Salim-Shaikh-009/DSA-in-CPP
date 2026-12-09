#include<iostream> 
using namespace std;

class Node{
    public:
        int data;
        Node *next;
        Node *prev;

        //constrctor
        Node(int d){
            this->data = d;
            this->next = NULL;
            this->prev = NULL;
        }
        //distrctor 
        ~Node(){
            int val = this->data;
            if(this->next != NULL){
                cout<<next<<" next ";
                cout<<this->next<<" this -> next ";
                delete next;
                this->next = NULL;
            }
            cout<<"Deleted : "<<val<<endl;
        }
};


//insert head
void Inst_head_DLL(Node* &head, Node* &tail, int d){
    // for empty Link list;
    if(head==NULL){
        Node *temp = new Node(d);
        head = temp;
        tail = temp;
    }
    else{
        Node *temp = new Node(d);
        temp->next = head;
        head->prev = temp;
        head  = temp;
    }
   
}

//insert tail double LL
void Inst_tail_DLL(Node* &tail, int d){
    if(tail==NULL){
        Node *temp = new Node(d);
        temp = tail;
    }
    else{
        Node *temp = new Node(d);
        tail->next = temp;
        temp->prev = tail;
        tail  = temp;
    }
   
}

//print 
void print(Node* head){
    Node *temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}


//Insert at mid 
void Inst_mid(Node *&head, Node *&tail, int plc, int d){
    Node *temp = head;

    //if element insert on first position
    if(plc==1){
        Inst_head_DLL(head,tail, d);
        return;
    }

    cout<<" plc val : "<<plc<<endl;
    int cnt=1;
    while(cnt < plc-1){
        temp = temp->next;
        cnt++;
        cout<<"looprun"<<" ";

    }

      //if element insert in last position
    if(temp->next==NULL && temp!=NULL){
        Inst_tail_DLL(tail,d);
        return;
    }

    Node *ins_mid = new Node(d);
    ins_mid->next = temp->next;
    temp->next->prev = ins_mid;
    temp->next = ins_mid;
    ins_mid->prev = temp;

}

//delete any postion
void delete_mid(Node *&head, Node *&tail, int plc){
    
    //at firts postion delete value
    if(plc==1){
        Node *temp = head;
        temp->next->prev = NULL;
        head = temp->next;
        temp->next = NULL;
        delete temp;
        return;
    }

    //travesaling deleteing position

    Node *curr = head;
    Node *prev = NULL;

    int cnt=1;
    while(cnt<plc){
        prev = curr;
        curr = curr->next;
        cnt++;
    }

    if(curr->next ==NULL){
        prev->next->prev = NULL;
        prev->next = NULL;
        tail = prev;
        delete curr;
        return;
    }

    //deleteting

    prev -> next = curr -> next;
    curr -> next -> prev = prev;
    curr->next = NULL;
    delete curr;
    
}


int main(){


    Node *head=NULL;
    Node *tail=NULL;

    print(head);
    Inst_head_DLL(head,tail,40);
    print(head);
    Inst_head_DLL(head,tail,30);
    print(head);
    Inst_head_DLL(head,tail,20);
    print(head);
    Inst_head_DLL(head,tail,10);
    print(head);


    Inst_mid(head,tail,5,0);
    print(head);

    delete_mid(head,tail,2);
    print(head);
    delete_mid(head,tail,4);
    print(head);



    cout<<"head : "<<head->data<<endl;
    cout<<"tail : "<<tail->data<<endl;


    cout<<"Code end";
}