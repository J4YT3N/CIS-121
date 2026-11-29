#include <iostream>
#include <iomanip>
#include <string>

float getLabFee(std::string dept, std::string course) {
    if (dept == "CIS" && course == "101") {
        return 50.00f;
    } else if (dept == "CIS" && course == "121") {
        return 100.00f;
    } else if (dept == "MAT" && course == "111") {
        return 25.00f;
    } else if (dept == "MAT" && course == "112") {
        return 35.00f;
    } else if (dept == "ENG" && course == "100") {
        return 55.00f;
    } else {
        return 50.00f;
    }
}

int main() {
    std::string dept;
    std::string course;
    float totalFees = 0.0f;
    int count = 0;

    std::cout << "Enter Department: ";
    if (!(std::cin >> dept)) return 0;

    while (std::cin.peek() != EOF) {
        std::cout << "Enter Course Code: ";
        if (!(std::cin >> course)) break;

        float fee = getLabFee(dept, course);
        std::cout << "Department: " << dept 
                  << " | Course: " << course 
                  << " | Lab Fee: $" << std::fixed << std::setprecision(2) << fee << "\n";

        totalFees += fee;
        count++;

        std::cout << "Enter next Department (or Ctrl+Z to stop): ";
        if (!(std::cin >> dept)) break;
    }

    if (count > 0) {
        float average = totalFees / count;
        std::cout << "\nTotal Lab Fees: $" << totalFees << std::endl;
        std::cout << "Average Lab Fee: $" << average << std::endl;
    } else {
        std::cout << "\nNo entries were entered." << std::endl;
    }

    return 0;
}