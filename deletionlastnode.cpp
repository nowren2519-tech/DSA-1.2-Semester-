#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Delete last node
void deleteFromEnd(Node*& head) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    // যদি একটাই node থাকে
    if (head->next == NULL) {
        delete head;
        head = NULL;
        cout << "Deleted the only node in the list." << endl;
        return;
    }

    // Traverse করে last node বের করা
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // এখন temp হলো last node
    temp->prev->next = NULL;
    delete temp;
    cout << "Deleted last node." << endl;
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

    // Delete from end
    deleteFromEnd(head);
    cout << "After Deletion at End: ";
    display(head);

    // আবার delete
    deleteFromEnd(head);
    cout << "After Another Deletion: ";
    display(head);

    return 0;
}
