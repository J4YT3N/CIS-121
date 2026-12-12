#include <iomanip>
#include <iostream>
#include <string>

class Employee {
protected:
    std::string m_fn;
    std::string m_ln;
    float m_salary;
    float m_bonus;

public:
    Employee() : m_fn("Not Entered"), m_ln("Not Entered"), m_salary(0.00f), m_bonus(0.00f) {}

    virtual ~Employee() {
        std::cout << "Goodbye" << std::endl;
        system("pause");
    }

    void FirstName(const std::string& fn) {
        m_fn = fn;
    }

    std::string FirstName() const {
        return m_fn;
    }

    void LastName(const std::string& ln) {
        m_ln = ln;
    }

    std::string LastName() const {
        return m_ln;
    }

    void Salary(float s) {
        m_salary = s;
    }

    float Salary() const {
        return m_salary;
    }

    virtual float Bonus() {
        if (m_salary > 100000.00f) {
            m_bonus = m_salary * 0.20f;
        } else {
            m_bonus = m_salary * 0.10f;
        }
        return m_bonus;
    }
};

class Manager : public Employee {
public:
    float Long_Term_Bonus() const {
        return m_salary * 0.50f;
    }

    float Bonus() override {
        m_bonus = m_salary * 0.50f;
        return m_bonus;
    }
};

int main() {
    Manager mgr;

    mgr.FirstName("Jayden");
    mgr.LastName("Dominguez");
    mgr.Salary(120000.00f);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "First Name:       " << mgr.FirstName() << std::endl;
    std::cout << "Last Name:        " << mgr.LastName() << std::endl;
    std::cout << "Annual Salary:    $" << mgr.Salary() << std::endl;
    std::cout << "Annual Bonus:     $" << mgr.Bonus() << std::endl;
    std::cout << "Long-Term Bonus:  $" << mgr.Long_Term_Bonus() << std::endl;

    return 0;
}