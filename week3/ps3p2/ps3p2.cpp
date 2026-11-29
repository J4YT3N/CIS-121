#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float stock_price, stock_quantity, total_value;

    // input
    cout << "Enter the stock price: $";
    cin >> stock_price;
    cout << "Enter the stock quantity: ";
    cin >> stock_quantity;

    // process
    total_value = stock_price * stock_quantity;

    // output
    cout << fixed << setprecision(2);
    cout << "The stock price of: $" << stock_price << " at " << stock_quantity << " shares is: $" << total_value << setw(10) << endl;
    return 0;
}