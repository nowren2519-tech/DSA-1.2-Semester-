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
node*insertbst(node*root, int value){
  if(root == NULL){
    return createnode(value);
  }
  if(value< root->data){
    root->left = insertbst(root->left, value);
  }
  if(value>root->data){
    root->right = insertbst(root->right, value);
  }
  return root;

}

