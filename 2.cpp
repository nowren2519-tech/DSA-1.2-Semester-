


struct node{
  int data;
  node*next;
};

void delfirst(node*head){
  if(head == NULL){
    cout<<"list is empty: ";
  return;
  }
  node*ptr = head;
  head = head->next;
  delete ptr;
}

void traverse(node*head){
  struct node*ptr= head;
  while(ptr!= NULL){
    cout<<ptr->data<<" ";
    ptr= ptr->next;
  }
  cout<<endl;
}

int main(){
  node*head = new node{1, NULL};
  node*second = new node {2, NULL};
  node*third= new node{3, NULL};

head->next = second;
second->next = third;
cout<<" linked list";
traverse(head);
delfirst(head);
traverse(head);
return 0;

}