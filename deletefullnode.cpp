#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
};

void deleteall(node*& head){
    node* ptr = head;
    while(ptr != NULL){
        ptr = ptr->next;
        delete head;
        head = ptr;
    }
}

void traverse(node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main(){
    node* head = new node{10, NULL};
    node* second = new node{20, NULL};
    node* third  = new node{30, NULL};
    node* fourth = new node{40, NULL};

    head->next = second;
    second->next = third;
    third->next = fourth;

    cout << "Before deletion: ";
    traverse(head);

    deleteall(head);

    cout << "After deletion: ";
    traverse(head);
}
