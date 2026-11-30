#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

float computeExtendedPrice(int quantity, float price) {
    return quantity * price;
}

int main() {
    std::ifstream inputFile("grocery.txt");
    if (!inputFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    std::string item;
    int quantity;
    float price;
    float sumExtendedPrice = 0.0f;

    while (inputFile >> item >> quantity >> price) {
        float extendedPrice = computeExtendedPrice(quantity, price);

        std::cout << "Item: " << item 
                  << " | Quantity: " << quantity 
                  << " | Price: $" << std::fixed << std::setprecision(2) << price 
                  << " | Extended Price: $" << extendedPrice << "\n";

        sumExtendedPrice += extendedPrice;
    }

    float tax = sumExtendedPrice * 0.07;
    float totalReceipt = sumExtendedPrice + tax;

    std::cout << "\nSum of Extended Price: $" << sumExtendedPrice 
              << "\nTax: $" << tax 
              << "\nTotal Receipt: $" << totalReceipt << "\n";

    inputFile.close();
    return 0;
}
