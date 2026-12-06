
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

// Print linked list
void print(Node *head) {
    Node *a = head;

    while (a != NULL) {
        cout << a->data << "  ";
        a = a->next;
    }

    cout << endl;
}

void Remove_Sort_duplicat(Node* & head){
    Node *temp = head;
    cout<<"call completed"<<endl;
    while(temp != NULL && temp->next != NULL){
        cout<<"inside loop"<<endl;
        if(temp -> data == temp -> next->data){
          
            Node *duplicate = temp->next;
            temp->next = duplicate -> next;
            duplicate -> next = NULL;
            delete  duplicate;
            continue;
        }

        temp = temp -> next;
    }
}

// void Remove_Un_Sort_duplicat(Node* & head){
//     Node *temp = head;
//     map<int, int>visited;
//     while(temp != NULL){
        
//         if(visited[temp->data] == 2){
//             Node *duplicate = temp;
//             temp = duplicate->next;
//             temp = NULL;
//             delete  temp;
//             continue;
//         }

//         visited[temp->data] += 1;
//         temp = temp -> next;
//     }
// }


void Remove_Un_Sort_duplicat(Node* & head){
    Node *temp = head;
    cout<<"caling"<<endl;
    while(temp != NULL){
        cout<<"outer loop"<<endl;
        Node *curr = temp;
        while(curr != NULL && curr->next !=NULL){
            cout<<"1. inner loop"<<endl;
            if(temp->data == curr->next->data){
                cout<<"2. if"<<endl;
                Node *duplicate = curr->next;
                curr->next = duplicate->next;
                duplicate->next = NULL; 
                delete  duplicate;
                continue;

            }
            curr = curr -> next;
        }

        temp = temp -> next;
    }
}

int main() {
    Node *head = NULL;
    Node *tail = NULL;

    // Insert at tail
    insert_T(head, tail, 10);
    print(head);

    insert_T(head, tail, 30);
    print(head);

    insert_T(head, tail, 30);
    print(head);

    insert_T(head, tail, 30);
    print(head);

    insert_T(head, tail, 40);
    print(head);

    insert_T(head, tail, 50);
    print(head);

    insert_T(head, tail, 10);
    print(head);

    insert_T(head, tail, 10);
    print(head);

    insert_T(head, tail, 50);
    print(head);

    insert_T(head, tail, 50);
    print(head);

    insert_T(head, tail, 60);
    print(head);

    insert_T(head, tail, 60);
    print(head);

    insert_T(head, tail, 60);
    print(head);

    insert_T(head, tail, 60);
    print(head);

  
    Remove_Un_Sort_duplicat(head);
    print(head);


    return 0;
}



