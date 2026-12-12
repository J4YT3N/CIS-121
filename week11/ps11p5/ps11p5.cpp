#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

void computeTuitionAndFees(char studentCode, float creditsTaken, float& tuitionOwed, float& courseFees) {
    float costPerCredit;
    if (studentCode == 'I') {
        costPerCredit = 250.00;
    } else if (studentCode == 'O') {
        costPerCredit = 500.00;
    } else {
        costPerCredit = 0.00; // Invalid student code
    }

    tuitionOwed = creditsTaken * costPerCredit;
    courseFees = tuitionOwed * 0.10;
}

int main() {
    std::ifstream inputFile("student.txt");
    if (!inputFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    std::string lastName;
    char studentCode;
    float creditsTaken;
    float sumTuitionOwed = 0.0f;
    int countStudents = 0;

    while (inputFile >> lastName >> studentCode >> creditsTaken) {
        float tuitionOwed, courseFees;
        computeTuitionAndFees(studentCode, creditsTaken, tuitionOwed, courseFees);

        std::cout << "Last Name: " << lastName 
                  << " | Student Code: " << studentCode 
                  << " | Credits Taken: " << creditsTaken 
                  << " | Tuition Owed: $" << std::fixed << std::setprecision(2) << tuitionOwed 
                  << " | Course Fees: $" << courseFees << "\n";

        sumTuitionOwed += tuitionOwed;
        countStudents++;
    }

    float averageTuitionCost = sumTuitionOwed / countStudents;

    std::cout << "\nSum of Tuition Owed: $" << sumTuitionOwed 
              << "\nNumber of Students: " << countStudents 
              << "\nAverage Tuition Cost per Student: $" << averageTuitionCost << "\n";

    inputFile.close();
    return 0;
}
