#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float quantity, price_per_pound, total;

    // input
    cout << "Enter the quantity of apples in pounds: ";
    cin >> quantity;

    // process
    if (quantity > 100) {
        price_per_pound = 0.10f;
    } else if (quantity >= 50) {
        price_per_pound = 0.25f;
    } else {
        price_per_pound = 0.50f;
    }

    total = quantity * price_per_pound;

    // output
    cout << fixed << setprecision(2);
    cout << "Quantity:          " << setw(8) << quantity << " lbs" << endl;
    cout << "Price Per Pound:  $" << setw(8) << price_per_pound << endl;
    cout << "Total:            $" << setw(8) << total << endl;

    return 0;
}