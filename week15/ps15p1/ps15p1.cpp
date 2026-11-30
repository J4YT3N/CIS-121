#include <iostream>
#include <string>
#include <iomanip>

class Employee {
protected:
    std::string name;
    int id;
    float salary;

public:
    Employee() : name("Not Entered"), id(0), salary(0.0) {}

    Employee(const std::string& n, int i, float s) : name(n), id(i), salary(s) {}

    void setName(const std::string& n) {
        name = n;
    }

    void setId(int i) {
        id = i;
    }

    void setSalary(float s) {
        salary = s;
    }

    std::string getName() const {
        return name;
    }

    int getId() const {
        return id;
    }

    float getSalary() const {
        return salary;
    }

    virtual float bonus() const {
        return salary * 0.10;
    }
};

class Manager : public Employee {
public:
    Manager() : Employee() {}

    Manager(const std::string& n, int i, float s) : Employee(n, i, s) {}

    float Long_Term_Bonus() const {
        return salary * 0.50;
    }

    float bonus() const override {
        return salary * 0.50;
    }
};

int main() {
    std::string name;
    int id;
    float salary;

    std::cout << "Enter employee information (Ctrl+Z to stop):\n";
    while (std::cin >> name >> id >> salary) {
        Employee employee(name, id, salary);
        Manager manager(name, id, salary);

        std::cout << "\nEmployee Information\n";
        std::cout << "------------------\n";
        std::cout << "Name: " << employee.getName() << "\n";
        std::cout << "ID: " << employee.getId() << "\n";
        std::cout << "Salary: $" << std::fixed << std::setprecision(2) << employee.getSalary() << "\n";
        std::cout << "Bonus: $" << std::fixed << std::setprecision(2) << employee.bonus() << "\n\n";

        std::cout << "Manager Information\n";
        std::cout << "-----------------\n";
        std::cout << "Name: " << manager.getName() << "\n";
        std::cout << "ID: " << manager.getId() << "\n";
        std::cout << "Salary: $" << std::fixed << std::setprecision(2) << manager.getSalary() << "\n";
        std::cout << "Long Term Bonus: $" << std::fixed << std::setprecision(2) << manager.Long_Term_Bonus() << "\n";
        std::cout << "Bonus: $" << std::fixed << std::setprecision(2) << manager.bonus() << "\n\n";

        std::cout << "Enter next employee information (Ctrl+Z to stop):\n";
    }

    return 0;
}
