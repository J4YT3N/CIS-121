#include <iostream>
#include <iomanip>
#include <string>

float determineCostPerCredit(char districtCode) {
    float costPerCredit = 0.00f;
    if (districtCode == 'I') {
        costPerCredit = 250.00f;
    } else if (districtCode == 'O') {
        costPerCredit = 550.00f;
    }
    return costPerCredit;
}

float computeTuitionCost(int creditHours, float costPerCredit) {
    return creditHours * costPerCredit;
}

int main() {
    std::string lastName;
    int creditHours;
    char districtCode;
    float sumTuitionCost = 0.00f;

    std::cout << "Enter student's last name, credit hours, and district code (or Ctrl+Z to stop): ";
    while (std::cin >> lastName >> creditHours >> districtCode) {
        float costPerCredit = determineCostPerCredit(districtCode);
        float tuitionCost = computeTuitionCost(creditHours, costPerCredit);

        std::cout << "Student: " << lastName 
                  << " | Tuition Cost: $" << std::fixed << std::setprecision(2) << tuitionCost << "\n";

        sumTuitionCost += tuitionCost;

        std::cout << "Enter student's last name, credit hours, and district code (or Ctrl+Z to stop): ";
    }

    std::cout << "\nTotal Tuition Cost: $" << sumTuitionCost << "\n";

    return 0;
}
