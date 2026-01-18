#include<iostream>
using namespace std;
#define SIZE  9
int stack[SIZE];
int top = -1;


void push(int x){
  if(top== SIZE - 1){
    cout<<" overflow"<<endl;
  }else{
    top++;
    stack[top] = x;
  }
  for(int i =0; i<=top; i++){
    cout<<stack[i]<<" " ;
   
  }
   cout<<endl;
}

void pop(){
  if(top== -1){
    cout<<"underflow"<<endl;
  }else{
    top--;
    if(top==-1){
      cout<<"no output"<<endl;
    }

  for(int i =0; i<=top; i++){
    cout<<stack[i]<<" ";
    
  }
   cout<<endl;
  }
}

int main(){
push(1);
  push(2);
  push(3);
  push (4);
  push(5);
  push(6);
  push(7);
  push(8);
  push(9);
  pop();

  return 0;
}