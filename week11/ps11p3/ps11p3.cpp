#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

float computeMPG(float gallons, float miles) {
    return miles / gallons;
}

int main() {
    std::ifstream inputFile("trips.txt");
    if (!inputFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    float gallons, miles;
    float sumGallons = 0.0f;
    float sumMiles = 0.0f;

    while (inputFile >> gallons >> miles) {
        float mpg = computeMPG(gallons, miles);

        std::cout << "Gallons: " << gallons 
                  << " | Miles: " << miles 
                  << " | MPG: " << std::fixed << std::setprecision(2) << mpg << "\n";

        sumGallons += gallons;
        sumMiles += miles;
    }

    std::cout << "\nSum of Gallons: " << sumGallons 
              << "\nSum of Miles: " << sumMiles << "\n";

    inputFile.close();
    return 0;
}
