#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // variables
    char code;
    int quantity;
    float price_per_ticket, total;

    // input
    cout << "Enter the location code (H, L): ";
    cin >> code;
    cout << "Enter the quantity of tickets: ";
    cin >> quantity;

    code = toupper(code); // convert code to uppercase for consistency

    // process
    if (code == 'H' || quantity > 25) {
        price_per_ticket = 30.00f;
    } else if (code == 'L' || (quantity <= 24 && quantity > 10)) {
        price_per_ticket = 40.00f;
    } else {
        price_per_ticket = 50.00f;
    }

    total = price_per_ticket * quantity;

    // output
    cout << fixed << setprecision(2);
    cout << "Location Code:  " << setw(10) << code << endl;
    cout << "Quantity:       " << setw(10) << quantity << endl;
    cout << "Price Per Ticket: $" << setw(10) << price_per_ticket << endl;
    cout << "Total:          $" << setw(10) << total << endl;
}