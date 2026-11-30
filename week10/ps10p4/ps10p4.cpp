#include <iostream>
#include <iomanip>

void computeOrder(int numWidgets, float& costPerWidget, float& extendedPrice, float& salesTax, float& totalOrder) {
    if (numWidgets >= 10000) {
        costPerWidget = 4.00;
    } else if (numWidgets >= 5000) {
        costPerWidget = 5.00;
    } else {
        costPerWidget = 10.00;
    }

    extendedPrice = numWidgets * costPerWidget;
    salesTax = extendedPrice * 0.07;
    totalOrder = extendedPrice + salesTax;
}

int main() {
    int numWidgets;
    float costPerWidget, extendedPrice, salesTax, totalOrder;
    float sumTotalOrder = 0.0f;

    std::cout << "Enter number of widgets (or Ctrl+Z to stop): ";
    while (std::cin >> numWidgets) {
        computeOrder(numWidgets, costPerWidget, extendedPrice, salesTax, totalOrder);

        std::cout << "Number of Widgets: " << numWidgets 
                  << " | Cost per Widget: $" << std::fixed << std::setprecision(2) << costPerWidget 
                  << " | Extended Price: $" << extendedPrice 
                  << " | Sales Tax: $" << salesTax 
                  << " | Total Order: $" << totalOrder << "\n";

        sumTotalOrder += totalOrder;

        std::cout << "Enter number of widgets (or Ctrl+Z to stop): ";
    }

    std::cout << "\nSum of Total Orders: $" << sumTotalOrder << "\n";

    return 0;
}
