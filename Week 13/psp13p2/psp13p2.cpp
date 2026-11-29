#include <string>
#include <fstream>
#include <iostream>
#include <iomanip>
#include <vector>
#include <tuple>


struct Student {
    std::string firstName;
    std::string lastName;
    float GPA;

    static std::vector<Student> getStudentRecords() {
        std::ifstream infile("names.txt");
        std::vector<Student> students;

        if (!infile) {
            std::cerr << "Error opening file." << std::endl;
            return students;
        }

        int noStudents;

        std::cout << "How many students are on file? ";
        std::cin >> noStudents;

        Student tempStudentFile;

        while (students.size() < static_cast<size_t>(noStudents)
               && infile >> tempStudentFile.firstName
               >> tempStudentFile.lastName
               >> tempStudentFile.GPA) {
                students.push_back(tempStudentFile);
        }

        infile.close();
        return students;
    }

    static void printStudentRecords(const std::vector<Student>& students) {
        std::cout << "\nStudent Records\n";
        std::cout << "-----------------\n";
        std::cout << std::fixed << std::setprecision(2);

        for (int i = 0; i < students.size(); i++) {
            std::cout << students[i].firstName << " ";
            std::cout << students[i].lastName << " ";
            std::cout << students[i].GPA << std::endl;
        }
    }
};

int main() {

    std::vector<Student> students = Student::getStudentRecords();

    if (!students.empty()) {
        Student::printStudentRecords(students);
    }

    return 0;
}