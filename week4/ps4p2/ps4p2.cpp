#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // variables
    float qty, up, ep;
    string item;

    // input
    cout << "Please enter the item name: ";
    cin >> item;
    cout << "Please enter the quantity: ";
    cin >> qty;

    // process
    if (item == "A") {
        up = 10.00f;
    } else if (item == "B") {
        up = 20.00f;
    } else {
        cout << "Invalid item name entered." << endl;
        return 1; // exit the program with an error code
    }

    // Calculate extended price
    ep = qty * up;

    // output
    cout << setprecision(2) << fixed; // set precision for floating-point output
    cout << "Item ordered:    " << item << endl;
    cout << "Unit price:     $" << setw(10) << up << endl;
    cout << "Extended price: $" << setw(10) << ep << endl;

    return 0; // exit the program successfully
}