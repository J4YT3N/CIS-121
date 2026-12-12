#include <string>
#include <fstream>
#include <iostream>
#include <iomanip>
#include <vector>

struct Student {
    std::string firstName;
    std::string lastName;
    float GPA;
};

std::vector<Student> getStudentRecords() {
    std::ifstream infile("names.txt");
    std::vector<Student> students;

    if (!infile) {
        std::cerr << "Error opening file." << std::endl;
        return students;
    }

    Student tempStudentFile;
    // The IPO table implies a fixed size or reading until EOF based on the file content
    // Since noStudents is not in the IPO input, we read until the end of the file
    while (infile >> tempStudentFile.firstName >> tempStudentFile.lastName >> tempStudentFile.GPA) {
        students.push_back(tempStudentFile);
    }

    infile.close();
    return students;
}

void printStudentRecords(const std::vector<Student>& students) {
    std::cout << std::fixed << std::setprecision(2);
    for (size_t i = 0; i < students.size(); i++) {
        std::cout << students[i].firstName << " "
                   << students[i].lastName << " "
                   << students[i].GPA << std::endl;
    }
}

int main() {
    std::vector<Student> students = getStudentRecords();

    if (!students.empty()) {
        printStudentRecords(students);
    }

    return 0;
}
