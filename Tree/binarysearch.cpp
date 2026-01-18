#include<iostream>
using namespace std;

struct node{
  int data;
  node*left;
  node*right;
};
node*createnode(int value){
  node*newnode = new node();
  newnode->data = value;
  newnode->left = NULL;
  newnode->right = NULL;
}

node*insertbst(node*root, int value){// 
if(root== NULL){
  return createnode(value);
}
if(value< root->data){
  root->left = insertbst(root->left, value);
}
else if(value> root->data){
  root->right = insertbst (root->right, value);
}
return root;
}
void inorder(node*root){
  if(root!= NULL){
    inorder (root->left);
    cout<< root->data<<" ";
    inorder (root->right);
  }
}

int main()
{
  node*root = NULL;
  root = insertbst(root, 50);
  insertbst (root, 199);
  insertbst (root, 200);
  insertbst (root, 40);
  insertbst (root, 70);
  insertbst (root, 60);
  insertbst (root, 80);

  cout<<"inorder traversal of the bst is: ";
  inorder (root);
return 0;
}