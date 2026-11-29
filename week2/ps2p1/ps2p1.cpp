#include <iostream>
using namespace std;

int main() {
    
    // variables
    float quant, price, total;

    // input
    cout << "Please enter the quantity of items purchased, as well as the unit price: ";
    cin >> quant >> price;

    // process
    total = quant * price;

    // output
    cout << "The total cost of the items purchased is: $" << total << endl;
    
    return 0;

}