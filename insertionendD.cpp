#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Function to insert node at the end
void insertAtEnd(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    // যদি list খালি থাকে
    if (head == NULL) {
        head = newNode;
        return;
    }

    // Traverse করে last node বের করা
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // নতুন node add করা
    temp->next = newNode;
    newNode->prev = temp;
}

// Display function
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node{10, NULL, NULL};
    Node* second = new Node{20, head, NULL};
    Node* third  = new Node{30, second, NULL};

    head->next = second;
    second->next = third;

    cout << "Doubly linked list: ";
    display(head);

    insertAtEnd(head, 50);

    cout << "Doubly Linked List after insertion at end: ";
    display(head);

    return 0;
}

