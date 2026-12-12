#include <iostream>
#include <iomanip>
#include <string>

void computeTuition(int creditHours, float financialAid, float& tuition, float& tuitionOwed) {
    tuition = creditHours * 250;
    tuitionOwed = tuition - financialAid;
}

int main() {
    std::string lastName;
    int creditHours;
    float financialAid;
    float sumTuitionOwed = 0.0f;
    int entryCount = 0;

    std::cout << "Enter last name, credit hours, and financial aid (or Ctrl+Z to stop): ";
    while (std::cin >> lastName >> creditHours >> financialAid) {
        float tuition, tuitionOwed;
        computeTuition(creditHours, financialAid, tuition, tuitionOwed);

        std::cout << "Last Name: " << lastName 
                  << " | Tuition: $" << std::fixed << std::setprecision(2) << tuition 
                  << " | Tuition Owed: $" << tuitionOwed << "\n";

        sumTuitionOwed += tuitionOwed;
        entryCount++;
    }

    if (entryCount > 0) {
        float averageAmountOwed = sumTuitionOwed / entryCount;
        std::cout << "\nTotal Tuition Owed: $" << sumTuitionOwed 
                  << " | Number of Entries: " << entryCount 
                  << " | Average Amount Owed: $" << averageAmountOwed << "\n";
    } else {
        std::cout << "\nNo entries were made.\n";
    }

    return 0;
}
