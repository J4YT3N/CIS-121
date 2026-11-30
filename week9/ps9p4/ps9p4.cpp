#include <iostream>
#include <iomanip>
#include <string>

float determinePayRate(char jobCode) {
    float rate = 0.00f;
    if (jobCode == 'L') {
        rate = 25.00f;
    } else if (jobCode == 'A') {
        rate = 30.00f;
    } else if (jobCode == 'J') {
        rate = 50.00f;
    }
    return rate;
}

float computeGrossPay(float hoursWorked, float payRate) {
    float grossPay = 0.00f;
    if (hoursWorked > 40) {
        grossPay = (hoursWorked - 40) * payRate * 1.5f + 40 * payRate;
    } else {
        grossPay = hoursWorked * payRate;
    }
    return grossPay;
}

int main() {
    std::string lastName;
    char jobCode;
    float hoursWorked;
    float sumGrossPay = 0.00f;

    std::cout << "Enter employee's last name, job code, and hours worked (or Ctrl+Z to stop): ";
    while (std::cin >> lastName >> jobCode >> hoursWorked) {
        float payRate = determinePayRate(jobCode);
        float grossPay = computeGrossPay(hoursWorked, payRate);

        std::cout << "Employee: " << lastName 
                  << " | Gross Pay: $" << std::fixed << std::setprecision(2) << grossPay << "\n";

        sumGrossPay += grossPay;

        std::cout << "Enter employee's last name, job code, and hours worked (or Ctrl+Z to stop): ";
    }

    std::cout << "\nTotal Gross Pay: $" << sumGrossPay << "\n";

    return 0;
}
