// #include <iostream>
// using namespace std;
// int main(){
//     int arr[] = {1,0,1,0,0,0,1,1,0};
//     int n = 9;

//     int zeroCount = 0;

//     for(int i = 0; i<n; i++){
//         if(arr[i]== 0)
//         zeroCount++;
//     }

//     for(int i = 0; i<zeroCount; i++){
//         arr[i]=0;
//     }

//     for(int i = zeroCount; i<n; i++){
//         arr[i]=1;
//     }
//     for(int i = 0; i<n; i++){
//         cout<<arr[i]<< " ";
// }

// return 0;
// }


#include <iostream>
using namespace std;

int main() {
    cout<<"input: ";
    int arr[] = {1,0,1,0,1,0,0,1};
       int n = 8;
 for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    // int n = sizeof(arr) / sizeof(arr[0]);
    //int n = 8;
    int left = 0;
    int right = n - 1;

    while (left < right) {
        // left zero te thakbe
        while (arr[left] == 0 && left < right){
            left++;
        }
        // right one te thakbe
        while (arr[right] == 1 && left < right){
            right--;
    }
        // wrong place -> swap
        if (left < right) {
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
            left++;
            right--;
        }
    }

    // print
    cout<<endl;
    cout<<"Output: ";

    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
