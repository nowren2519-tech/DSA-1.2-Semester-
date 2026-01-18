#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Function to insert at beginning
void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }
    head = newNode;  // head update হলো
}

// Function to display list
void display(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Already একটি DLL বানাই
    Node* head = new Node{400, NULL, NULL};
    Node* second = new Node{600, head, NULL};
    Node* third  = new Node{440, second, NULL};

    head->next = second;
    second->next = third;

    cout << "Before insertion: ";
    display(head);

    // নতুন node insert করবো beginning এ
    insertAtBeginning(head, 666);

    cout << "After insertion: ";
    display(head);

    return 0;
}
