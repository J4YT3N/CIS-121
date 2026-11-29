#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // variables
    char equipment_code, day_code;
    float rental_cost;

    // input
    cout << "Enter the equipment code (A, B, C): ";
    cin >> equipment_code;
    cout << "Enter the day code (F for full day, H for half day): ";
    cin >> day_code;

    equipment_code = toupper(equipment_code); // convert to uppercase for consistency
    day_code = toupper(day_code); // convert to uppercase for consistency

    // process
    if (equipment_code == 'A' && day_code == 'F') {
        rental_cost = 10.00f;
    } else if (equipment_code == 'A' && day_code == 'H') {
        rental_cost = 15.00f;
    } else if (equipment_code == 'B' && day_code == 'F') {
        rental_cost = 20.00f;
    } else if (equipment_code == 'B' && day_code == 'H') {
        rental_cost = 35.00f;
    } else if (equipment_code == 'C' && day_code == 'F') {
        rental_cost = 45.00f;
    } else if (equipment_code == 'C' && day_code == 'H') {
        rental_cost = 40.00f;
    } else {
        rental_cost = 50.00f;
    }

    // output
    cout << fixed << setprecision(2);
    cout << "Equipment Code: " << setw(6) << equipment_code << endl;
    cout << "Day Code:       " << setw(6) << day_code << endl;
    cout << "Rental Cost:   $" << setw(6) << rental_cost << endl;

    return 0;
}