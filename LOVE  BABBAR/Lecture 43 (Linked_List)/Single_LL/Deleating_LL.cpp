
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

// Print linked list
void print(Node *head) {
    Node *a = head;

    while (a != NULL) {
        cout << a->data << "  ";
        a = a->next;
    }

    cout << endl;
}

// Insert at a given position (positions start at 1)
void insert_mid(Node *&head, Node *&tail, int plc, int d) {
    if (plc < 1) {
        cout << "Invalid position" << endl;
        return;
    }

    if (plc == 1) {
        insert_H(head, tail, d);
        return;
    }

    Node *temp = head;
    int count = 1;

    while (temp != NULL && count < plc - 1) {
        temp = temp->next;
        count++;
    }

    if (temp == NULL) {
        cout << "Invalid position" << endl;
        return;
    }

    Node *place = new Node(d);
    place->next = temp->next;
    temp->next = place;

    if (place->next == NULL) {
        tail = place;
    }

    cout << "Insertion completed" << endl;
}

// Delete a node at a given position (positions start at 1)
void delete_ele(Node *&head, Node *&tail, int plc) {
    if (head == NULL || plc < 1) {
        cout << "Invalid position or empty list" << endl;
        return;
    }

    if (plc == 1) {
        Node *temp = head;
        head = head->next;

        // Disconnect before deletion
        temp->next = NULL;
        delete temp;

        if (head == NULL) {
            tail = NULL;
        }

        return;
    }

    Node *prev = head;
    int count = 1;

    while (prev != NULL && count < plc - 1) {
        prev = prev->next;
        count++;
    }

    if (prev == NULL || prev->next == NULL) {
        cout << "Invalid position" << endl;
        return;
    }

    Node *curr = prev->next;
    prev->next = curr->next;

    if (curr == tail) {
        tail = prev;
    }

    // Disconnect before deletion
    curr->next = NULL;
    delete curr;
}

int main() {
    Node *head = NULL;
    Node *tail = NULL;

    // Insert at tail
    insert_T(head, tail, 30);
    print(head);

    insert_T(head, tail, 40);
    print(head);

    insert_T(head, tail, 50);
    print(head);

    insert_T(head, tail, 60);
    print(head);

    // Insert at position 1
    insert_mid(head, tail, 1, 45);
    print(head);

    // Insert at position 7
    insert_mid(head, tail, 7, 70);
    print(head);

    cout << endl;

    // Delete position 7
    delete_ele(head, tail, 7);
    print(head);

    cout << endl;

    // Delete position 1
    delete_ele(head, tail, 1);
    print(head);

    cout << endl;

    delete_ele(head, tail, 1);
    print(head);

    // Free all remaining nodes
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    tail = NULL;

    return 0;
}
