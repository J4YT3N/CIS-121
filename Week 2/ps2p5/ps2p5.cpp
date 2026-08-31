#include <iostream>
using namespace std;

int main() {

    // variables
    float price, discount, discounted, dp;

    // input
    cout << "Please enter the price of the item: $";
    cin >> price;
    cout << "Please enter the discount percentage *as a decimal*: ";
    cin >> discount;

    // process
    discounted = price * discount;
    dp = price - discounted;

    // output
    cout << "The total price with a discount of $" << discounted << " is: $" << dp << endl;

    return 0;
}