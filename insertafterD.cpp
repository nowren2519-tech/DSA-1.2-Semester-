#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Function to insert a node after a given node
void insertAfter(Node* prevNode, int value) {
    if (prevNode == NULL) {
        cout << "Given previous node cannot be NULL!" << endl;
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;

    // নতুন node এর links ঠিক করা
    newNode->next = prevNode->next;
    newNode->prev = prevNode;

    // পুরাতন node এর সাথে connect করা
    if (prevNode->next != NULL) {
       prevNode->next->prev = newNode;
   }
   prevNode->next = newNode;
}

// Display function
void display(Node* head) {

    while (head != NULL) {
        cout << head->data << " ";
    head = head->next;
    }
    cout << endl;
}

int main() {
    // Create initial list: 10 <-> 20 <-> 30
    Node* head = new Node{10, NULL, NULL};
    Node* second = new Node{20, head, NULL};
    Node* third  = new Node{30, second, NULL};

    head->next = second;
    second->next = third;

    cout << "Original Doubly Linked List: ";
    display(head);

    // Insert after second (after 20)
    insertAfter(second, 25);

    cout << "After insertion after node 20: ";
    display(head);

    // Insert after third (after 30)
    insertAfter(third, 35);

    cout << "After insertion after node 30: ";
    display(head);

    return 0;
}
