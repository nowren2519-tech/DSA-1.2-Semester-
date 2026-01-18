#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Insert a new node at the beginning
void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node{value, NULL, head};

    if (head != NULL) {
        head->prev = newNode;
    }

    head = newNode; // update head to new node
}

// Traverse forward
void traverseForward(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Traverse backward
void traverseBackward(Node* tail) {
    Node* temp = tail;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->prev;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;

    insertAtBeginning(head, 10);
    insertAtBeginning(head, 20);
    insertAtBeginning(head, 30);

    cout << "Traverse Forward: ";
    traverseForward(head);

    // find tail for backward traversal
    Node* tail = head;
    while (tail && tail->next) {
        tail = tail->next;
    }

    cout << "Traverse Backward: ";
    traverseBackward(tail);

    return 0;
}
