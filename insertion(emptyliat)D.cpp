#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

void insertInEmptyList(Node*& head, int value) {
    if (head != NULL) {
        cout << "List is not empty!" << endl;
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;

    head = newNode;  // নতুন node এখন head
}

void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;  // Empty list

    cout << "Before insertion: ";
    display(head);

    insertInEmptyList(head, 10);

    cout << "After insertion: ";
    display(head);

    return 0;
}
