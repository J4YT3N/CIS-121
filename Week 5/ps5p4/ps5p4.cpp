#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float salary, tax_rate, tax_amount;

    // input
    cout << "Enter the annual salary: ";
    cin >> salary;

    // process
    if (salary > 100000) {
        tax_rate = 0.40f;
    } else if (salary >= 50000) {
        tax_rate = 0.35f;
    } else {
        tax_rate = 0.25f;
    }

    tax_amount = salary * tax_rate;

    // output
    cout << fixed << setprecision(2);
    cout << "Salary:      $" << setw(8) << salary << endl;
    cout << "Tax Rate:     " << setw(8) << (tax_rate * 100) << "%" << endl;
    cout << "Tax Amount:  $" << setw(8) << tax_amount << endl;

    return 0;
}