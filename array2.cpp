#include <iostream>
using namespace std;

int main() {
    int n, item, found = 0;// found = 0 
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the item to search: ";
    cin >> item;

    for(int i = 0; i < n; i++) {
        if(arr[i] == item) {
            cout << "Item found at position " << i + 1 << endl;
              found = 1;
            break;
        }
    }
    if(!found)
         cout << "Item not found in the array." << endl;

    return 0;
}

