#include <iostream>
#include <iomanip>

void computePostage(int weight, int zipCode, float& weightCharge, float& areaCharge, float& postage) {
    float weightChargePerOunce;

    if (zipCode == 60171) {
        areaCharge = 2.00;
    } else if (zipCode == 60172) {
        areaCharge = 2.50;
    } else if (zipCode == 60635) {
        areaCharge = 3.00;
    } else {
        areaCharge = 5.00;
    }

    if (weight > 100) {
        weightChargePerOunce = 0.02;
    } else if (weight > 50) {
        weightChargePerOunce = 0.03;
    } else {
        weightChargePerOunce = 0.05;
    }

    weightCharge = weight * weightChargePerOunce;
    postage = areaCharge + weightCharge;
}

int main() {
    int weight, zipCode;
    float weightCharge, areaCharge, postage;
    int entryCount = 0;

    std::cout << "Enter weight and zip code (or Ctrl+Z to stop): ";
    while (std::cin >> weight >> zipCode) {
        computePostage(weight, zipCode, weightCharge, areaCharge, postage);

        std::cout << "Area Charge: $" << std::fixed << std::setprecision(2) << areaCharge 
                  << " | Weight Charge: $" << weightCharge 
                  << " | Postage: $" << postage << "\n";

        entryCount++;
    }

    std::cout << "\nNumber of entries: " << entryCount << "\n";

    return 0;
}
