#include<iostream>
using namespace std;

struct node{
  int data;
  node*next;
};

void insertbeg(node*&head, int value){
node*newnode = new node;
newnode->data = value;
newnode->next = head;
head = newnode;
}
void traverse(node*head){
  if(head == NULL){
    cout<<"linked list empty";
  }

  struct node*ptr;
  ptr = head; 
  while(ptr!= NULL){
    cout<<ptr->data<<" ";
    ptr = ptr->next;
  }
  cout<<endl;
}

int main(){
  node*head = new node{1, NULL};
  node*second = new node {2, NULL};
  node*third= new node{3, NULL};

head->next = second;
second->next = third;

cout<<"linked list:";
traverse(head);

insertbeg(head, 5);
cout<<"after insertion: ";
traverse(head);
}