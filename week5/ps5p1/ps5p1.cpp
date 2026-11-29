#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    string lname;
    char grade;
    float score;

    // input
    cout << "Enter the last name of the student: ";
    cin >> lname;
    cout << "Enter the student's score: ";
    cin >> score;

    // process
    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) { 
        grade = 'C';
    } else if (score >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    // output
    cout << fixed << setprecision(2);
    cout << "Student: " << setw(10) << lname << endl;
    cout << "Score:   " << setw(10) << score << endl;
    cout << "Grade:   " << setw(10) << grade << endl;

    return 0;
}