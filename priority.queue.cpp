#include<iostream>
using namespace std;

struct patient{
    int id;
    int urgency;
};

int main(){
    patient q[50], temp;
    int n;

    cout << "Enter number of patients: ";
    cin >> n;

    cout << "Enter patient id and urgency level:\n";
    for(int i = 0; i < n; i++){
        cin >> q[i].id >> q[i].urgency;

        // insertion sort based on urgency (descending)
        for(int j = i; j > 0; j--){
            if(q[j].urgency > q[j-1].urgency){
                temp = q[j];
                q[j] = q[j-1];
                q[j-1] = temp;
            } else {
                break;
            }
        }
        }

    cout << "\nPatients in order of treatment priority:\n";
    for(int i = 0; i < n; i++){
        cout << "Patient ID: " << q[i].id
             << ", Urgency Level: " << q[i].urgency << endl;
    }

    if(n > 0){
      cout << "\nNext patient to be treated:\n";
      cout << q[0].id << " with urgency level " << q[0].urgency << endl;

        //remove first patient
        for(int i = 0; i < n - 1; i++){
            q[i] = q[i + 1];
        }
        n--;

        cout << "\nRemaining patients after treating the most urgent one:\n";
        for(int i = 0; i < n; i++){
            cout <<q[i].id <<" " <<q[i].urgency << endl;
        }
       }

    return 0;
}
