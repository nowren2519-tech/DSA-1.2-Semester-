#include<iostream>
#include<queue>
using namespace std;

class Node{// this node class is used to create a new node 
  public:
  int data;
  Node*left, *right;// left and right pointer 

  Node(int value){// constructor
    data = value;
    left=right=NULL;
  }
};

void preorder(Node*root){
  
  if(root == NULL){
    return;
  }

  cout<< root->data<<" ";
  preorder(root->left);
   preorder(root->right);
  
}

void inorder(Node*root){
  
  if(root == NULL){
    return;
  }

  inorder(root->left);
  cout<< root->data<<" ";
   inorder(root->right);
  
}
void postorder(Node*root){
  
  if(root == NULL){
    return;
  }

  postorder(root->left);
   postorder(root->right);
   cout<< root->data<<" ";
  
}

int main(){
int x;
cout<<"Enter the root element: ";
cin>>x;
int first, second; // to store left and right child data
queue<Node*>q;// queue to perform level order insertion
Node*root = new Node(x); // create root node
q.push(root); // 
while(!q.empty())
{
  Node*temp = q.front();// 
  q.pop();
  cout<< "enter the left child of"<< temp->data<<" : ";
  cin>>first;
  if(first!= -1){
    temp->left = new Node(first);
    q.push(temp->left);
  
  }

  cout<< "enter the right child of"<< temp->data<<" : ";
  cin>>second;
  if(second!= -1){
    temp->right = new Node(second);
    q.push(temp->right);

  }

}

cout<<"Preorder traversal of binary tree is:"<< endl;
preorder(root);// root theke shuru korte hobe tai root diye call kora hoiche
cout<<endl;
cout<<"Inorder traversal of binary tree is:"<< endl;
inorder(root);
cout<<endl;
cout<<"Postorder traversal of binary tree is:"<< endl;
postorder(root);


}