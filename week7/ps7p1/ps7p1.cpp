#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int quantity;
    double price, extended_price, discount_amount, discounted_price, total_discounted_prices = 0.0;

    cout << fixed << setprecision(2);
    cout << "Enter quantity and price (Ctrl+Z to stop):" << endl;

    while (cin >> quantity >> price) {
        extended_price = quantity * price;
        if (quantity > 1000) {
            discount_amount = extended_price * 0.10; // 10% discount
        } else {
            discount_amount = 0.0;
        }
        discounted_price = extended_price - discount_amount;
        total_discounted_prices += discounted_price;

        cout << "Quantity: " << quantity 
             << ", Price: $" << price 
             << ", Extended Price: $" << extended_price 
             << ", Discount Amount: $" << discount_amount 
             << ", Discounted Price: $" << discounted_price 
             << endl;
    }

    cout << "Total of discounted prices: $" << total_discounted_prices << endl;

    return 0;
}