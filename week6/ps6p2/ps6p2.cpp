#include <iostream>
#include <iomanip>
using namespace std;

int main () {

    // variables
    int part_number, quantity;
    float cost_per_unit, total;

    // input
    cout << "Enter the part number: ";
    cin >> part_number;
    cout << "Enter the quantity: ";
    cin >> quantity;

    // process

    if (part_number == 10 && quantity > 1000) {
        cost_per_unit = 1.00f;
    } else if (part_number == 99 && quantity > 500) {
        cost_per_unit = 2.00f;
    } else {
        cost_per_unit = 3.00f;
    }

    total = cost_per_unit * quantity;

    // output
    cout << fixed << setprecision(2);
    cout << "Part Number:    " << setw(10) << part_number << endl;
    cout << "Quantity:       " << setw(10) << quantity << endl;
    cout << "Cost Per Unit: $" << setw(10) << cost_per_unit << endl;
    cout << "Total:         $" << setw(10) << total << endl;

    return 0;
}