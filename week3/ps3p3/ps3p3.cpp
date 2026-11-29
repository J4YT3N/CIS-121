#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float subtotal, tip, total;

    // input
    cout << "Enter the price of your meal: $";
    cin >> subtotal;
    
    // process
    tip = subtotal * 0.15f;
    total = subtotal + tip;

    // output
    cout << fixed << setprecision(2);
    cout << "The subtotal of your meal is: $" << setw(5) << subtotal << endl;
    cout << "A tip of 15% is:              $" << setw(5) << tip << endl;
    cout << "The total of your meal is:    $" << setw(5) << total << endl;

}