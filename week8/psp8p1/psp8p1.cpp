#include <iostream>
#include <iomanip>
#include <string>


float calcMPG(float miles, float gallons) {
    if (gallons == 0.0f) return 0.0f;
    return miles / gallons;
}

int main() {
    std::string destCity;
    float miTrav = 0.0f;
    float gallons = 0.0f;
    float totalMiles = 0.0f;
    int noTrips = 0;

    std::cout << "Enter destination city (or Ctrl+Z / Ctrl+D to stop): ";
    std::getline(std::cin, destCity);

    while (!std::cin.eof()) {
        std::cout << "Enter miles travelled: ";
        std::cin >> miTrav;
        std::cout << "Enter gallons of gasoline used: ";
        std::cin >> gallons;

        std::cin.ignore(10000, '\n');

        float mpg = calcMPG(miTrav, gallons);
        
        std::cout << "\nDestination: " << destCity << " | MPG: " << mpg << "\n\n";

        totalMiles += miTrav;
        noTrips++;

        std::cout << "Enter destination city (or Ctrl+Z / Ctrl+D to stop): ";
        std::getline(std::cin, destCity);
    }

    std::cout << "\n\nTotal trips made: " << noTrips << "\n";
    std::cout << "Total miles travelled: " << totalMiles << std::endl;

    return 0;
}