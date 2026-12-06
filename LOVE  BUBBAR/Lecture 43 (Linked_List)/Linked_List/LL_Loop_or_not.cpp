
#include <iostream>
#include<map>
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

void conected_mid(Node *&head, Node *&tail){
    Node *temp = head;
    int cnt = 0;
    while(cnt < 3){
        cnt++;
        temp = temp ->next;
    }

    tail -> next = temp; 
}


// Insert at tail
void insert_T(Node *&head, Node *&tail, int d) {
    Node *temp = new Node(d);

    if (head == NULL){
        head = temp;
        tail = temp;
        return;
    }

    tail->next = temp;
    tail = temp;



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


// cheking likedList looping or not

// bool detect_loop(Node *&head){
//     map<Node*, bool>visited;
//     Node *temp = head;

//     while(temp != NULL){
//         if(visited[temp] == true){
//             cout<<"cayclic Element is : "<< temp->data <<endl;
//             return true;
//         }

//         visited[temp] = true;
//         temp = temp -> next;
//     }

//     return false;


// }

Node* First_Ele_Loop(Node *slow, Node *fast){
    while(slow != fast){
        slow = slow -> next;
        fast = fast -> next;

    }
    cout<<"Cycle Element is : "<<slow->data<<endl;
    return slow;
}

Node* Floyddetect_loop(Node *&head){
    Node *slow = head;
    Node *fast = head;

    while(slow != NULL && fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast-> next;
        }

        slow = slow -> next;
        
        if(slow == fast){
            cout<<"Cycle loop Element : "<<slow->data<<endl;
            
            return First_Ele_Loop(slow, fast);
        }
    }
    
    return NULL;
}

/*Remove Looop*/
void Ele_Loop(Node *&head){
    if(head ==NULL){
        return;
    }
    Node *firstN_loop = Floyddetect_loop(head);
    Node *temp = firstN_loop;

    while(temp->next != firstN_loop){
        temp = temp -> next;
    }
    cout<<"last Element of Loop is: "<<temp -> data<<endl;
    temp -> next = NULL;
    
}


// Node* First_Ele_Loop(Node *slow, Node *fast){
//     while(slow != fast){
//         slow = slow -> next;
//         fast = fast -> next;

//     }
//     cout<<"Cycle Element is : "<<slow->data<<endl;
//     return slow;
// }

// floydDetectLoop






int main() {
    Node *head = NULL;
    Node *tail = NULL;


    insert_T(head, tail, 10);
    print(head);

    insert_T(head, tail, 20);
    print(head);

    // Insert at tail
    insert_T(head, tail, 30);
    print(head);

    insert_T(head, tail, 40);
    print(head);

    insert_T(head, tail, 50);
    print(head);

    insert_T(head, tail, 60);
    print(head);

    insert_T(head, tail, 65);
    print(head);

    insert_T(head, tail, 70);
    print(head);

    insert_T(head, tail, 80);
    print(head);


    // conected_mid(head, tail);

    tail -> next = head -> next;            //conected to second Element tail

    Ele_Loop(head);

    if(Floyddetect_loop(head) == false){
        cout<<"Cycle are not present";
    }
    else{
        
        cout<<"Cycle are  present";
    }

    return 0;
}

