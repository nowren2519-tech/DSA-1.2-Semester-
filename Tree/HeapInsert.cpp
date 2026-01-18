#include<iostream>
using namespace std;

class MaxHeap{

  int * arr ;
  int size;
  int total_size;
  public:

  MaxHeap(int n){
    arr = new int[n];
    size = 0;
    total_size = n;
  }
  void insert(int value){
    if(size == total_size){
      cout<<"Heap is full"<<endl;
      return;
    }

    arr[size] = value;
    int index = size;
    size++;
    while(index > 0){
      int parent = (index - 1)/2;
      if(arr[parent] < arr[index]){
        swap(arr[parent], arr[index]);
        index = parent;
      } 
      else{
        break;
      }
      }

      cout<<"Inserted "<< value<< endl;
    }
  void printHeap(){
      cout<< "HEAP: ";
      for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
      }

      cout<< endl;
    }

  };

int main(){
  MaxHeap h( 10);
   h.insert(3);
   h.insert(8);
   h.insert(4);
   h.insert(1);
   h.insert(10);
   h.insert(6);
   h.printHeap();

  return 0;
}


  

