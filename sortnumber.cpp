#include<iostream>
using namespace std;

int main(){
  cout<< "input: ";
  int arr[] = {8,9,3,4,2,7,5,8,99,2,1,4};
  int n = 12;
  for(int i =0; i<n; i++){
    cout<< arr[i]<<" ";
  }
  for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
 cout<< endl;
  cout<< "Output: ";
    for(int i =0; i<n; i++){  
      cout<< arr[i]<<" ";
  }
      return 0;
    }