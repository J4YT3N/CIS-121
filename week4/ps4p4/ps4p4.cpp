#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    string appliance_name;
    float appliance_cost, warranty_cost, total_cost;

    // input
    cout << "Enter the name of the appliance: ";
    cin >> appliance_name;
    cout << "Enter the cost of the appliance: ";
    cin >> appliance_cost;

    // process
    if (appliance_cost > 1000.00f) {
        warranty_cost = appliance_cost * 0.10f; // 10% for appliances over $1,000
    } else {
        warranty_cost = appliance_cost * 0.05f; // 5% for appliances $1,000 or less
    }
    total_cost = appliance_cost + warranty_cost;

    // output
    cout << fixed << setprecision(2);
    cout << "Appliance Name:  " << setw(8) << appliance_name << endl;
    cout << "Appliance Cost: $" << setw(8) << appliance_cost << endl;
    cout << "Warranty Cost:  $" << setw(8) << warranty_cost << endl;
    cout << "Total Cost:     $" << setw(8) << total_cost << endl;

    return 0; // exit the program successfully
}