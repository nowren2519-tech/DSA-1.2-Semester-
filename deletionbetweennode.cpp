#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// Delete a node with given value
void deleteInBetween(Node*& head, int value) {
    if (head == NULL) {
        cout << "List is empty!" << endl;
        return;
    }

    Node* temp = head;

    // Traverse করে খুঁজবো কোন node delete করতে হবে
    while (temp != NULL && temp->data != value) {
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Value " << value << " not found in list!" << endl;
        return;
    }

    // যদি প্রথম node হয়
    if (temp->prev == NULL) {
        head = temp->next;
        if (head != NULL) {
            head->prev = NULL;
        }
    }
    // যদি শেষ node হয়
    else if (temp->next == NULL) {
        temp->prev->next = NULL;
    }
    // যদি মাঝখানের node হয়
    else {
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
    }

    delete temp;
    cout << "Deleted " << value << " from the list." << endl;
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

    // Delete middle node (20)
    deleteInBetween(head, 20);

    cout << "After Deletion: ";
    display(head);

    // Delete another middle node (30)
    deleteInBetween(head, 30);

    cout << "After Another Deletion: ";
    display(head);

    return 0;
}
