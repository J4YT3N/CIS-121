#include <iostream>
#include <iomanip>


float calcUnitPrice(char productCode, float unitPrice) {
    switch (productCode) {
        case 'w':
            unitPrice = 10.0f;
            break;
        case 'c':
            unitPrice = 15.0f;
            break;
        case 'g':
            unitPrice = 20.0f;
    }
    
    return unitPrice;
}

float calcShipping(char productCode, float shipping) {
    switch (productCode) {
        case 'w':
            shipping = 2.0f;
            break;
        case 'c':
            shipping = 5.0f;
            break;
        case 'g':
            shipping = 7.0f;
    }

    return shipping;
}

int main() {
    char productCode;
    float unitPrice = 0.0f;
    float shipping = 0.0f;
    float total = 0.0f;
    int numCustomers = 0;
    int quantity = 0;

    std::cout <<"\n-------------------------------\n";
    std::cout << "How many customers are there? ";
    std::cin >> numCustomers;
    
    while (!(std::cin.eof())) {
        for (int i = 0; i < numCustomers; i++) {
            std::cout << "\nWhat is customer #" << (i+1) << "'s product code? ";
            std::cin >> productCode;

            std::cout << "\nHow much of this quantity will be bought? ";
            std::cin >> quantity;

            unitPrice = calcUnitPrice(productCode, unitPrice);
            shipping = calcShipping(productCode, shipping);

            total = quantity * (unitPrice + shipping);
        }
}
