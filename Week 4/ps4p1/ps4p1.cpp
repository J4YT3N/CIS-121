//1.	Allow a user to enter a quantity of an item.  If the quantity is greater than or equal to 1000, the unit price should be $3.00. For quantities under 1000 the unit price is $5.00. Compute extended price to be quantity x unit price. Compute tax to be 7% of the extended price. The total is computed as extended price plus the tax. Display the quantity, unit price, extended price, tax and total.
#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    int quantity;
    float up, ep, tax, total;

    // input
    cout << "Enter the quantity of the item: ";
    cin >> quantity;

    // process
    if (quantity >= 1000) {
        up = 3.00;
    } else {
        up = 5.00;
    }

    ep = quantity * up;
    tax = ep * 0.07; // 7% tax
    total = ep + tax;

    // output
    cout << fixed << setprecision(2);
    cout << "Quantity:        " << setw(8) << quantity << endl;
    cout << "Unit Price:     $" << setw(8) << up << endl;
    cout << "Extended Price: $" << setw(8) << ep << endl;
    cout << "Tax:            $" << setw(8) << tax << endl;
    cout << "Total:          $" << setw(8) << total << endl;

    return 0;
}