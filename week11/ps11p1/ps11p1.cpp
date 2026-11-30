#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

void computeAutoData(float MSRP, float salesPrice, float& savings, float& salesTax) {
    savings = MSRP - salesPrice;
    salesTax = salesPrice * 0.07;
}

int main() {
    std::ifstream inputFile("auto.txt");
    if (!inputFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    std::string make, model;
    float MSRP, salesPrice;
    float sumSavings = 0.0f;

    while (inputFile >> make >> model >> MSRP >> salesPrice) {
        float savings, salesTax;
        computeAutoData(MSRP, salesPrice, savings, salesTax);

        std::cout << "Make: " << make 
                  << " | Model: " << model 
                  << " | MSRP: $" << std::fixed << std::setprecision(2) << MSRP 
                  << " | Sales Price: $" << salesPrice 
                  << " | Savings: $" << savings 
                  << " | Sales Tax: $" << salesTax << "\n";

        sumSavings += savings;
    }

    std::cout << "\nSum of Savings: $" << sumSavings << "\n";

    inputFile.close();
    return 0;
}
