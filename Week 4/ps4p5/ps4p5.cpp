#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    string last_name;
    int num_dependents;
    float gross_income, adjusted_gross_income, tax_rate, income_tax;

    // input
    cout << "Enter your last name: ";
    cin >> last_name;
    cout << "Enter the number of dependents: ";
    cin >> num_dependents;
    cout << "Enter your gross income: ";
    cin >> gross_income;

    // process
    adjusted_gross_income = gross_income - (num_dependents * 12000.00f);
    
    if (adjusted_gross_income > 50000.00f) {
        tax_rate = 0.20f; // 20% for AGI over $50,000
    } else {
        tax_rate = 0.10f; // 10% for AGI $50,000 or under
    }

    income_tax = adjusted_gross_income * tax_rate;

    if (income_tax < 0) {
        income_tax = 100.00f; // set to $100 if less than 0
    }

    // output
    cout << fixed << setprecision(2);
    cout << "Last Name:               " << setw(8) << last_name << endl;
    cout << "Gross Income:           $" << setw(8) << gross_income << endl;
    cout << "Number of Dependents:   " << setw(8) << num_dependents << endl;
    cout << "Adjusted Gross Income:  $" << setw(8) << adjusted_gross_income << endl;
    cout << "Income Tax:             $" << setw(8) << income_tax << endl;

    return 0; // exit the program successfully
}