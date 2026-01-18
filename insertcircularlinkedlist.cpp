#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Insert at the end
void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;

    // যদি list খালি থাকে
    if (head == NULL) {
        head = newNode;
        newNode->next = head; // নিজের দিকে point করবে
        return;
    }

    // last node বের করা
    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->next = head; // circular connection
}

// Display function
void display(Node* head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    // Initial CLL with 4 nodes
    Node* head = new Node{10, NULL};
    Node* second = new Node{20, NULL};
    Node* third  = new Node{30, NULL};
    Node* fourth = new Node{40, NULL};

    // Connect them circularly
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = head;  // circular link back to head

    cout << "Initial Circular Linked List: ";
    display(head);

    // Insert at end
    insertAtEnd(head, 50);
    cout << "After Insertion at End: ";
    display(head);

    return 0;
}

