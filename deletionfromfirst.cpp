#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Function to delete node from the beginning
void deleteFromBeginning(Node*& head) {
    if (head == NULL) {
        cout << "List is already empty!" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;   // দ্বিতীয় node কে নতুন head বানালাম

    if (head != NULL) {
        head->prev = NULL; // নতুন head এর prev NULL করা
    }

    delete temp; // পুরানো head free করা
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
    // Create DLL: 10 <-> 20 <-> 30
    Node* head = new Node{10, NULL, NULL};
    Node* second = new Node{20, head, NULL};
    Node* third  = new Node{30, second, NULL};

    head->next = second;
    second->next = third;

    cout << "Original List: ";
    display(head);

    // Delete from beginning
    deleteFromBeginning(head);

    cout << "After Deletion from Beginning: ";
    display(head);

    // আবার delete
    deleteFromBeginning(head);
    cout << "After Another Deletion: ";
    display(head);

    return 0;
}
