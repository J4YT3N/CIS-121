#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string lname;
    char job_code;
    double hours, rate, overtime, pay;
    double total_pay = 0.0;
    int employee_count = 0;

    cout << fixed << setprecision(2);
    cout << "Enter last name, job code, and hours worked (Ctrl+Z to stop):" << endl;

    while (cin >> lname >> job_code >> hours) {
        switch (job_code) {
            case 'L':
                rate = 25.0;
                break;
            case 'A':
                rate = 30.0;
                break;
            case 'J':
                rate = 50.0;
                break;
            default:
                cout << "Invalid job code. Skipping entry." << endl;
                continue;
        }

        if (hours > 40) {
            overtime = hours - 40;
        } else {
            overtime = 0;
        }

        pay = (40 * rate) + (overtime * rate * 1.5);
        total_pay += pay;
        employee_count++;

        cout << "Last Name: " << lname 
             << ", Job Code: " << job_code 
             << ", Hours Worked: " << hours 
             << ", Pay: $" << pay 
             << endl;
    }

    if (employee_count > 0) {
        double average_pay = total_pay / employee_count;
        cout << "Total Pay: $" << total_pay 
             << ", Number of Employees: " << employee_count 
             << ", Average Pay: $" << average_pay 
             << endl;
    } else {
        cout << "No valid entries were made." << endl;
    }

    return 0;
}
