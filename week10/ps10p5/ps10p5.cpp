#include <iostream>
#include <iomanip>
#include <cmath>

void computeInvestment(float amount, float fiveYearRate, float tenYearRate, float& fiveYearAmount, float& tenYearAmount) {
    fiveYearAmount = amount * std::pow(1 + fiveYearRate, 5);
    tenYearAmount = amount * std::pow(1 + tenYearRate, 10);
}

int main() {
    float amount, fiveYearRate, tenYearRate;

    std::cout << "Enter amount, 5-year interest rate, and 10-year interest rate (or Ctrl+Z to stop): ";
    while (std::cin >> amount >> fiveYearRate >> tenYearRate) {
        float fiveYearAmount, tenYearAmount;
        computeInvestment(amount, fiveYearRate, tenYearRate, fiveYearAmount, tenYearAmount);

        std::cout << "Amount: $" << std::fixed << std::setprecision(2) << amount 
                  << " | 5-Year Amount: $" << fiveYearAmount 
                  << " | 10-Year Amount: $" << tenYearAmount << "\n";
    }

    return 0;
}
