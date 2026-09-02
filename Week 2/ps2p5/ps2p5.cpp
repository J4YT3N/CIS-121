#include <iostream>
using namespace std;

int main() {

    // variables
    float price, discount, discounted, discounted_price;

    // input
    cout << "Please enter the price of the item: $";
    cin >> price;
    cout << "Please enter the discount percentage *as a decimal*: ";
    cin >> discount;

    // process
    discounted = price * discount;
    discounted_price = price - discounted;

    // output
    cout << "The total price with a discount of $" << discounted << " is: $" << discounted_price << endl;

    return 0;
}