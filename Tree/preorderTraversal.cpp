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
 newnode->right = NULL;
 newnode->left = NULL;
 return newnode;
}

node*insertbst(node*root, int value){
  if(root == NULL){
    return createnode(value);
  }
  if(value< root->data){
    root->left = insertbst(root->left , value);
  }
 if(value>root->data){
    root->right = insertbst(root->right , value);
  }
  return root;
}


void preorder(node*root){
  if(root== NULL){
    return;
  }

  cout<<root->data<<" ";
  preorder(root->left);
  preorder(root->right);
}

void inorder(node*root){
    if(root== NULL){
    return;
  }

  inorder(root->left);
  cout<<root->data<<" ";
  inorder(root->right);
}

void postorder(node*root){
    if(root== NULL){
    return;
  }
  postorder(root->left);
  postorder(root->right);
   cout<<root->data<<" ";
}


int main(){
node*root = NULL;
 root = insertbst(root, 50);
 insertbst(root, 55);
 insertbst(root, 87);
 insertbst(root, 34);
 insertbst(root, 90);
 insertbst(root, 77);
 insertbst(root, 98);
 insertbst(root, 12);
 insertbst(root, 64);
 insertbst(root, 56);
cout<<"Preorder traversal of binary search tree is:"<< endl;
preorder(root);
cout<<endl;
cout<<"Inorder traversal of binary search tree is:"<< endl;
inorder(root);
cout<<endl;
cout<<"Postorder traversal of binary search tree is:"<< endl;
postorder(root);

}

