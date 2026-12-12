#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string city;
    double miles, gallons, miles_per_gallon;
    double total_miles = 0.0;
    int trip_count = 0;

    cout << fixed << setprecision(2);
    cout << "Enter destination city, miles travelled, and gallons used (Ctrl+Z to stop):" << endl;

    while (cin >> city >> miles >> gallons) {
        miles_per_gallon = miles / gallons;
        cout << "City: " << city 
             << ", Miles Per Gallon: " << miles_per_gallon 
             << endl;
        total_miles += miles;
        trip_count++;
    }

    cout << "Total miles travelled: " << total_miles 
         << ", Total number of trips: " << trip_count 
         << endl;

    return 0;
}
