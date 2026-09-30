#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    string lname;
    char job_code;
    float hours_worked, pay_rate, total_pay;

    // input
    cout << "Enter the last name of the employee: ";
    cin >> lname;
    cout << "Enter the hours worked: ";
    cin >> hours_worked;
    cout << "Enter the job code (E, J, A): ";
    cin >> job_code;

    job_code = toupper(job_code); // convert job code to uppercase for consistency

    // process
    if (job_code == 'E') {
        pay_rate = 25.00f;
    } else if (job_code == 'J') {
        pay_rate = 20.00f;
    } else if (job_code == 'A') {
        pay_rate = 15.00f;
    } else {
        cout << "Invalid job code entered." << endl;
        return 1; // exit with error
    }

    total_pay = hours_worked * pay_rate;

    // output
    cout << fixed << setprecision(2);
    cout << "Employee:       " << setw(10) << lname << endl;
    cout << "Hours Worked:   " << setw(10) << hours_worked << endl;
    cout << "Pay Rate:      $" << setw(10) << pay_rate << endl;
    cout << "Total Pay:     $" << setw(10) << total_pay << endl;

    return 0;
}