#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    string free_shipping_message;
    float num_books, cost_per_book, order_total, shipping_charge;

    // input
    cout << "Enter the number of books to order: ";
    cin >> num_books;
    cout << "Enter the cost per book: ";
    cin >> cost_per_book;

    // process
    order_total = num_books * cost_per_book;
    if (order_total > 50.00f) {
        shipping_charge = 0.00f;
        free_shipping_message = "You qualify for free shipping!";
    } else {
        shipping_charge = 25.00f;
        free_shipping_message = "You do not qualify for free shipping.";
    }

    // output
    cout << fixed << setprecision(2);
    cout << "Order Total:     $" << setw(8) << order_total << endl;
    cout << "Shipping Charge: $" << setw(8) << shipping_charge << endl;
    cout << free_shipping_message << endl;

    return 0; // exit the program successfully
}