#include <iostream>
#include <iomanip>
#include <string>

float tuitionTotal(float creditHours) {
    float tuition = 0.0f;
    tuition = creditHours * 250;
    return tuition;
}

int main() {
    int numStudents;
    float creditHours = 0.0f;
    float sum = 0.0f;
    std::string lastName;

    std::cout << "(Ctrl+Z / Ctrl+D to stop) How many students would like to calculate their tuition: ";
    std::cin >> numStudents;

    while (!std::cin.eof()) {
        for (int i = 0; i < numStudents; i++) {
            std::cout << "\nWhat is student #" << (i+1) << "'s last name? ";
            if (!(std::cin >> lastName)) break;

            std::cout << "How many credit hours are you taking? ";
            if (!(std::cin >> creditHours)) break;

            float tuition = tuitionTotal(creditHours);
            sum += tuition;

            std::cout << '\n' << lastName << "'s total due is: $" << tuition << std::endl;
        }

        std::cout << "\n\n(Ctrl+Z / Ctrl+D to stop) How many students would like to calculate their tuition: ";
        std::cin >> numStudents;
    }

    std::cout << "\n\nThe total tuition is: $" << sum << " for " << numStudents << " students." << std::endl;


    return 0;
}