#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    int quantity;
    char status;
    float price, extended_price, tax, total;

    // input
    cout << "Enter the quantity of widgets: ";
    cin >> quantity;
    cout << "Enter the customer status (A, B, C, D): ";
    cin >> status;

    // process
    if (quantity > 10000) {
        if (status == 'A') {
            price = 10.00;
        } else if (status == 'B') {
            price = 12.00;
        } else {
            price = 30.00; // default price for other statuses
        }
    } else if (quantity >= 5000 && quantity <= 10000) {
        if (status == 'C') {
            price = 20.00;
        } else if (status == 'D') {
            price = 22.00;
        } else {
            price = 30.00; // default price for other statuses
        }
    } else {
        price = 30.00; // price for quantities below 5000
    }

    extended_price = quantity * price;
    tax = extended_price * 0.07; // 7% tax
    total = extended_price + tax;

    // output
    cout << fixed << setprecision(2);
    cout << "Quantity:        " << setw(8) << quantity << endl;
    cout << "Unit Price:     $" << setw(8) << price << endl;
    cout << "Extended Price: $" << setw(8) << extended_price << endl;
    cout << "Tax:            $" << setw(8) << tax << endl;
    cout << "Total:          $" << setw(8) << total << endl;

    return 0;
}