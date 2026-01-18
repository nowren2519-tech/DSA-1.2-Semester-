#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Delete last node
void deleteLast(Node*& head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    // যদি list এ একটাই node থাকে
    if (head->next == head) {
        delete head;
        head = NULL;
        cout << "Deleted the only node in the list." << endl;
        return;
    }

    Node* temp = head;
    Node* prev = NULL;

    // শেষ node পর্যন্ত যাওয়া
    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }

    // temp হলো last node, prev হলো second-last
    prev->next = head;  // second-last কে আবার head এর সাথে connect
    delete temp;

    cout << "Deleted last node." << endl;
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
    // Initial CLL: 10 -> 20 -> 30 -> 40 -> back to head
    Node* head = new Node{10, NULL};
    Node* second = new Node{20, NULL};
    Node* third  = new Node{30, NULL};
    Node* fourth = new Node{40, NULL};

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = head;  // circular

    cout << "Original Circular Linked List: ";
    display(head);

    // Delete last node
    deleteLast(head);
    cout << "After Deletion of Last Node: ";
    display(head);

    // আবার delete
    deleteLast(head);
    cout << "After Another Deletion: ";
    display(head);

    return 0;
}
