#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // variables
    char job_code;
    int hours;
    float rate_of_pay, gross_salary;

    // input
    cout << "Enter the job code (L, J, A): ";
    cin >> job_code;
    cout << "Enter the number of hours worked: ";
    cin >> hours;

    job_code = toupper(job_code); // convert to uppercase for consistency

    // process
    if (job_code == 'L' && hours > 40) {
        rate_of_pay = 50.00f;
    } else if (job_code == 'L' && hours <= 40) {
        rate_of_pay = 40.00f;
    } else if (job_code == 'J' && hours > 60) {
        rate_of_pay = 100.00f;
    } else if (job_code == 'J' && hours <= 60) {
        rate_of_pay = 75.00f;
    } else if (job_code == 'A' && hours > 40) {
        rate_of_pay = 25.00f;
    } else if (job_code == 'A' && hours <= 40) {
        rate_of_pay = 20.00f;
    } else {
        rate_of_pay = 0.00f; // default rate for invalid job codes
        return 1; // exit the program with an error code
    }

    gross_salary = hours * rate_of_pay;

    // output
    cout << fixed << setprecision(2);
    cout << "Job Code:       " << setw(10) << job_code << endl;
    cout << "Hours Worked:   " << setw(10) << hours << endl;
    cout << "Rate of Pay:   $" << setw(10) << rate_of_pay << endl;
    cout << "Gross Salary:  $" << setw(10) << gross_salary << endl;

    return 0;
}