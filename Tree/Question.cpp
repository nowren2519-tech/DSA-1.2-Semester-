#include<iostream>
using namespace std;
// stepdown heapify

void Heapify(int arr[],int index,int n){
  int largest =index;
  int left =2*index+1;
  int right =2*index+2;

  if(left<n && arr[left]>arr[largest]){
    largest = left;
  }
  if(right<n && arr[right]>arr[largest]){
    largest = right;
  }
  if(largest!=index){// here 
    swap(arr[largest],arr[index]);// 
    Heapify(arr,largest,n);
  }
}
void BuildMaxHeap(int arr[], int n ){
  for(int i = n/2 - 1; i>=0; i--){
    Heapify(arr, i, n);
  }

}
  void printHeap(int arr[], int n)
  {


  for(int i =0; i<n; i++){
    cout<<arr[i]<<" ";
  }
}
void sortHeap(int arr[], int n){

  cout<<"sorted array: ";
  BuildMaxHeap(arr, n);
  for(int i = n-1; i>0; i--){
    swap(arr[0], arr[i]);
    Heapify(arr, 0, i);
  }
}

int main()
{
  int n = 11;
   // cout<<"Enter the number of elements: ";
    //cin>> n;
  //int arr[n];
   // cout << "Input array valus one by one: Heap array:" ;
    //for(int i = 0; i < n; i++) {
        //cin >> arr[i];
    //}
  int arr[] = {10,3,8,9,5,13,18,14,11,70, 66};
    cout << "Input array valus one by one: Heap array:" ;
    for(int i = 0; i < 11; i++) {
      cout<<arr[i]<<" ";
    }
  BuildMaxHeap(arr,11);
  sortHeap(arr, 11);
  printHeap(arr, 11);
}
