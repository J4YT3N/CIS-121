#include <iostream>
#include <iomanip>
#include <string>

float computeMilesPerGallon(float milesTraveled, float gallonsUsed) {
    return milesTraveled / gallonsUsed;
}

float computeGasCost(float gallonsUsed) {
    const float GAS_PRICE = 3.50f;
    return gallonsUsed * GAS_PRICE;
}

int main() {
    std::string destCity;
    float milesTraveled, gallonsUsed;
    float sumGasCost = 0.0f;

    std::cout << "Enter destination city, miles traveled, and gallons used (or Ctrl+Z to stop): ";
    while (std::cin >> destCity >> milesTraveled >> gallonsUsed) {
        float mpg = computeMilesPerGallon(milesTraveled, gallonsUsed);
        float gasCost = computeGasCost(gallonsUsed);

        std::cout << "Destination City: " << destCity 
                  << " | Miles Per Gallon: " << std::fixed << std::setprecision(2) << mpg 
                  << " | Gas Cost: $" << gasCost << "\n";

        sumGasCost += gasCost;

        std::cout << "Enter destination city, miles traveled, and gallons used (or Ctrl+Z to stop): ";
    }

    std::cout << "\nTotal Gas Cost: $" << sumGasCost << "\n";

    return 0;
}
