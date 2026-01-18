#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Delete first node
void deleteFirst(Node*& head) {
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

    // last node বের করা
    Node* last = head;
    while (last->next != head) {
        last = last->next;
    }

    // প্রথম node delete করা
    Node* temp = head;
    head = head->next;   // দ্বিতীয় node কে নতুন head করা
    last->next = head;   // last node কে নতুন head এর সাথে connect করা
    delete temp;

   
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
    fourth->next = head; // circular

    cout << "Original Circular Linked List: ";
    display(head);

    // Delete first node
    deleteFirst(head);
    cout << "After Deletion of First Node: ";
    display(head);

    return 0;
}
