#include <iostream>
using namespace std;

int main() {
    int marks;
    char grade;

    cout << "Enter your marks (0-100): ";
    cin >> marks;

    if (marks >= 80) {
        grade = 'A';
    } else if (marks >= 70) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 50) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    cout << "Your grade is: " << grade << endl;

    return 0;
}
