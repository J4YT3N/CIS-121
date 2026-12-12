#include <iostream>
#include <iomanip>

void computeOrder(int quantity, float price, float& total, float& tax, float& totalOrder) {
    total = quantity * price;
    tax = total * 0.07;
    totalOrder = total + tax;
}

int main() {
    int quantity;
    float price;
    float sumTotal = 0.0f;
    float sumTax = 0.0f;
    float sumTotalOrder = 0.0f;

    std::cout << "Enter quantity and price (or Ctrl+Z to stop): ";
    while (std::cin >> quantity >> price) {
        float total, tax, totalOrder;
        computeOrder(quantity, price, total, tax, totalOrder);

        std::cout << "Total: $" << std::fixed << std::setprecision(2) << total 
                  << " | Tax: $" << tax 
                  << " | Total Order: $" << totalOrder << "\n";

        sumTotal += total;
        sumTax += tax;
        sumTotalOrder += totalOrder;

        std::cout << "Enter quantity and price (or Ctrl+Z to stop): ";
    }

    std::cout << "\nSum of Total: $" << sumTotal 
              << " | Sum of Tax: $" << sumTax 
              << " | Sum of Total Order: $" << sumTotalOrder << "\n";

    return 0;
}
