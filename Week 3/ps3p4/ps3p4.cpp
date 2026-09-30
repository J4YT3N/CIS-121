#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float purchase_price, current_price, profit;

    // input
    cout << "Enter the purchase price: $";
    cin >> purchase_price;
    cout << "Enter the current price: $";
    cin >> current_price;

    // process

    profit = (current_price - purchase_price) * 100 / purchase_price;

    // output
    cout << fixed << setprecision(2);
    cout << "The purchase price is: $" << setw(5) << purchase_price << endl;
    cout << "The current price is:  $" << setw(5) << current_price << endl;
    cout << "The profit is:          " << setw(5) << profit << "%" << endl;
    
    return 0;
}