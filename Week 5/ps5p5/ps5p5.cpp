#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float weight, rate, total;

    // input
    cout << "Enter the weight of the metal (in pounds): ";
    cin >> weight;

    // process
    if (weight > 100) {
        rate = 0.50f;
    } else if (weight >= 30) {
        rate = 0.25f;
    } else if (weight >= 20) {
        rate = 0.20f;
    } else {
        rate = 0.10f;
    }

    total = weight * rate;

    // output
    cout << fixed << setprecision(2);
    cout << "Weight:      " << setw(8) << weight << " lbs" << endl;
    cout << "Rate:       $" << setw(8) << rate << " per pound" << endl;
    cout << "Total:      $" << setw(8) << total << endl;

    return 0;
}