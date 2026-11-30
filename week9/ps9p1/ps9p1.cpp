#include <iostream>
#include <iomanip>

float computeTotal(int quantity, float price) {
    return quantity * price;
}

float computeDiscount(float total) {
    float discount = 0.0f;
    if (total > 100000.00f) {
        discount = total * 0.10f;
    } else {
        discount = total * 0.05f;
    }
    return total - discount;
}

int main() {
    int quantity;
    float price;
    float sumTotal = 0.0f;
    float sumDiscountTotal = 0.0f;

    std::cout << "Enter quantity and price (or Ctrl+Z to stop): ";
    while (std::cin >> quantity >> price) {
        float total = computeTotal(quantity, price);
        float discountTotal = computeDiscount(total);

        std::cout << "Total: $" << std::fixed << std::setprecision(2) << total 
                  << " | Discount Total: $" << discountTotal << "\n";

        sumTotal += total;
        sumDiscountTotal += discountTotal;

        std::cout << "Enter quantity and price (or Ctrl+Z to stop): ";
    }

    std::cout << "\nSum of Total: $" << sumTotal 
              << " | Sum of Discount Total: $" << sumDiscountTotal << "\n";

    return 0;
}
