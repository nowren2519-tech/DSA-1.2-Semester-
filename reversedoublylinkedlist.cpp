#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Function to reverse DLL
void reverseDLL(Node*& head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* current = head;
    Node* temp = NULL;

    // Swap prev and next for each node
    while (current != NULL) {
        temp = current->prev;       // backup
        current->prev = current->next;
        current->next = temp;
        current = current->prev;    // move to next node (previous in original)
    }

    // শেষে temp head এর আগে চলে গেছে, তাই নতুন head হবে temp->prev
    if (temp != NULL) {
        head = temp->prev;
    }
}

// Display DLL
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    // Create DLL: 10 <-> 20 <-> 30 <-> 40
    Node* head = new Node{10, NULL, NULL};
    Node* second = new Node{20, head, NULL};
    Node* third  = new Node{30, second, NULL};
    Node* fourth = new Node{40, third, NULL};

    head->next = second;
    second->next = third;
    third->next = fourth;

    cout << "Original List: ";
    display(head);

    // Reverse DLL
    reverseDLL(head);

    cout << "Reversed List: ";
    display(head);

    return 0;
}
