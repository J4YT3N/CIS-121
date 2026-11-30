#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

void readEmployeeData(std::string firstName[], std::string lastName[], float salary[], int size) {
    std::ifstream inputFile("Empldata.txt");
    if (inputFile.is_open()) {
        for (int i = 0; i < size; ++i) {
            if (inputFile >> firstName[i] >> lastName[i] >> salary[i]) {
                // Success
            }
        }
        inputFile.close();
    } else {
        std::cerr << "Error: Could not open Empldata.txt" << std::endl;
    }
}

void displayArrays(const std::string firstName[], const std::string lastName[], const float salary[], int size) {
    std::cout << "\nEmployee Data:\n";
    for (int i = 0; i < size; ++i) {
        std::cout << "First Name: " << firstName[i] 
                  << " | Last Name: " << lastName[i] 
                  << " | Salary: $" << std::fixed << std::setprecision(2) << salary[i] << "\n";
    }
}

void searchEmployee(const std::string firstName[], const std::string lastName[], const float salary[], int size) {
    std::string searchLastName;
    while (true) {
        std::cout << "\nEnter last name: ";
        if (!(std::cin >> searchLastName)) {
            break;
        }
        
        bool found = false;
        for (int i = 0; i < size; ++i) {
            if (lastName[i] == searchLastName) {
                std::cout << "First Name: " << firstName[i] 
                          << " | Last Name: " << lastName[i] 
                          << " | Salary: $" << std::fixed << std::setprecision(2) << salary[i] << "\n";
                found = true;
                break;
            }
        }
        if (!found) {
            std::cout << searchLastName << " not found\n";
        }
    }
}

int main() {
    const int SIZE = 10;
    std::string firstName[SIZE];
    std::string lastName[SIZE];
    float salary[SIZE];

    readEmployeeData(firstName, lastName, salary, SIZE);
    displayArrays(firstName, lastName, salary, SIZE);
    searchEmployee(firstName, lastName, salary, SIZE);

    return 0;
}
