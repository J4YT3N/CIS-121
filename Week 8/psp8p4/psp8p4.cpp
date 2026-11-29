#include <iostream>
#include <iomanip>


float calcUnitPrice(char productCode, float unitPrice) {
    switch (productCode) {
        case 'W':
            unitPrice = 10.0f;
            break;
        case 'C':
            unitPrice = 15.0f;
            break;
        case 'G':
            unitPrice = 20.0f;
    }
    
    return unitPrice;
}

float calcShipping(char productCode, float shipping) {
    switch (productCode) {
        case 'W':
            shipping = 2.0f;
            break;
        case 'C':
            shipping = 5.0f;
            break;
        case 'G':
            shipping = 7.0f;
    }

    return shipping;
}

int main() {
    char productCode;
    float unitPrice = 0.0f;
    float shipping = 0.0f;
    float total = 0.0f;
    float sum = 0.0f;
    int numCustomers = 0;
    int quantity = 0;
    int entries = 0;

    std::cout << std::fixed << std::setprecision(2);

    std::cout <<"\n------------------------------------------------------------\n";
    std::cout << "(Ctrl + Z / Ctrl + D to stop) How many customers are there? ";
    std::cin >> numCustomers;
    
    while (!(std::cin.eof())) {
        for (int i = 0; i < numCustomers; i++) {
            std::cout << "\nWhat is customer #" << (i+1) << "'s product code? ";
            if (!(std::cin >> productCode)) break;
            productCode = toupper(productCode);

            std::cout << "How much of this quantity will be bought? ";
            if (!(std::cin >> quantity)) break;

            unitPrice = calcUnitPrice(productCode, unitPrice);
            shipping = calcShipping(productCode, shipping);

            total = quantity * (unitPrice + shipping);
            sum += total;

            std::cout << "\nCustomer #" << (i+1) << "'s product: '" << productCode << "', ($"
                      << unitPrice << "), with a shipping cost of $" << shipping << " totals: $"
                      << total << std::endl;
        }

        entries++;

        std::cout <<"\n------------------------------------------------------------\n";
        std::cout << "(Ctrl + Z / Ctrl + D to stop) How many customers are there? ";
        std::cin >> numCustomers;
    }

    std::cout << "\n\nThe total sum for " << entries << " entry(s) is $" << sum << std::endl;

    return 0;
}