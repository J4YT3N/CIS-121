#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

void readStudentData(std::string firstName[], std::string lastName[], float gpa[], int size) {
    std::ifstream inputFile("data.txt");
    if (inputFile.is_open()) {
        for (int i = 0; i < size; ++i) {
            if (inputFile >> firstName[i] >> lastName[i] >> gpa[i]) {
                // Successfully read data
            }
        }
        inputFile.close();
    }
}

void displayArrays(const std::string firstName[], const std::string lastName[], const float gpa[], int size) {
    std::cout << "\nStudent Data:\n";
    for (int i = 0; i < size; ++i) {
        std::cout << "First Name: " << firstName[i] 
                  << " | Last Name: " << lastName[i] 
                  << " | GPA: " << std::fixed << std::setprecision(2) << gpa[i] << "\n";
    }
}

void displayReverseArrays(const std::string firstName[], const std::string lastName[], const float gpa[], int size) {
    std::cout << "\nStudent Data in Reverse Order:\n";
    for (int i = size - 1; i >= 0; --i) {
        std::cout << "First Name: " << firstName[i] 
                  << " | Last Name: " << lastName[i] 
                  << " | GPA: " << std::fixed << std::setprecision(2) << gpa[i] << "\n";
    }
}

int main() {
    const int SIZE = 10;
    std::string firstName[SIZE];
    std::string lastName[SIZE];
    float gpa[SIZE];

    readStudentData(firstName, lastName, gpa, SIZE);
    displayArrays(firstName, lastName, gpa, SIZE);
    displayReverseArrays(firstName, lastName, gpa, SIZE);

    return 0;
}
