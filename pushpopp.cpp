#include<iostream>
using namespace std;
#define SIZE 5
int stack[SIZE];
int top = -1;

void push(int x){
  if(top == SIZE -1){
    cout<<" overflow"<<endl;
  }
else{
  top++;
  stack[top] = x;
}
for(int i = 0; i<=top; i++){
  cout<<stack[i]<< " ";
}
cout<<endl;

}

void pop(){
  if(top == -1 ){
    cout<<"underflow ";
  }
else{
  top--;
   if(top == -1 ){
    cout<<"No output";
   }
}
for(int i = 0; i<=top; i++){
  cout<<stack[i]<< " ";
}
cout<<endl;
}

int main()
{
  pop();
 push(1);

}
