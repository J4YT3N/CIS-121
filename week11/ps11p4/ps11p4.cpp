#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

float computeBiWeeklySalary(float annualSalary) {
    return annualSalary / 26;
}

int main() {
    std::ifstream inputFile("empl.txt");
    if (!inputFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    std::string lastName;
    float annualSalary;
    float sumAnnualSalary = 0.0f;
    int countEmployees = 0;

    while (inputFile >> lastName >> annualSalary) {
        float biWeeklySalary = computeBiWeeklySalary(annualSalary);

        std::cout << "Last Name: " << lastName 
                  << " | Annual Salary: $" << std::fixed << std::setprecision(2) << annualSalary 
                  << " | Bi-Weekly Salary: $" << biWeeklySalary << "\n";

        sumAnnualSalary += annualSalary;
        countEmployees++;
    }

    float averageAnnualSalary = sumAnnualSalary / countEmployees;

    std::cout << "\nSum of Annual Salary: $" << sumAnnualSalary 
              << "\nCount of Employees: " << countEmployees 
              << "\nAverage Annual Salary: $" << averageAnnualSalary << "\n";

    inputFile.close();
    return 0;
}
