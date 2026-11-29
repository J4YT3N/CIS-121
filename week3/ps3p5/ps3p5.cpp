#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float fixedCosts, pricePerUnit, costPerUnit, breakEvenPoint;

    // input
    cout << "Enter fixed costs: ";
    cin >> fixedCosts;
    cout << "Enter price per unit: ";
    cin >> pricePerUnit;
    cout << "Enter cost per unit: ";
    cin >> costPerUnit;

    // process
    if (pricePerUnit > costPerUnit) {
        breakEvenPoint = fixedCosts / (pricePerUnit - costPerUnit);
        cout << fixedCosts << " / (" << pricePerUnit << " - " << costPerUnit << ") = " 
             << fixedCosts << " / " << (pricePerUnit - costPerUnit) << endl;
    // output
        cout << "Break even point: " << breakEvenPoint << " units" << endl;
    } else {
        cout << "Price per unit must be greater than cost per unit to compute break even point." << endl;
    }

    return 0;
}