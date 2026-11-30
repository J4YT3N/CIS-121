#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string lname;
    int credit_hours;
    char district_code;
    double tuition, total_tuition = 0.0;
    int total_credit_hours = 0;
    int student_count = 0;

    cout << fixed << setprecision(2);
    cout << "Enter last name, credit hours, and district code (Ctrl+Z to stop):" << endl;

    while (cin >> lname >> credit_hours >> district_code) {
        if (district_code == 'I') {
            tuition = credit_hours * 250.0;
        } else if (district_code == 'O') {
            tuition = credit_hours * 550.0;
        } else {
            cout << "Invalid district code. Skipping entry." << endl;
            continue;
        }

        cout << "Last Name: " << lname 
             << ", Tuition Owed: $" << tuition 
             << endl;

        total_tuition += tuition;
        total_credit_hours += credit_hours;
        student_count++;
    }

    cout << "Total Tuition: $" << total_tuition 
         << ", Total Credit Hours: " << total_credit_hours 
         << ", Number of Students: " << student_count 
         << endl;

    return 0;
}
