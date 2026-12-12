#include <iostream>
#include <string>
#include <iomanip>

class Membership {
private:
    std::string firstName;
    std::string lastName;
    int age;
    std::string membershipType;
    float membershipCost;

public:
    Membership() : firstName("Not Entered"), lastName("Not Entered"), age(18), membershipType("Bronze"), membershipCost(500.0) {}

    void setFirstName(const std::string& name) {
        firstName = name;
    }

    void setLastName(const std::string& name) {
        lastName = name;
    }

    void setAge(int a) {
        age = a;
    }

    void setMembershipType(const std::string& type) {
        membershipType = type;
        calculateMembershipCost();
    }

    std::string getFirstName() const {
        return firstName;
    }

    std::string getLastName() const {
        return lastName;
    }

    int getAge() const {
        return age;
    }

    std::string getMembershipType() const {
        return membershipType;
    }

    float getMembershipCost() const {
        return membershipCost;
    }

private:
    void calculateMembershipCost() {
        if (membershipType == "Gold") {
            membershipCost = 1200.00;
        } else if (membershipType == "Silver") {
            membershipCost = 1000.00;
        } else {
            membershipCost = 500.00;
        }

        if (age > 50) {
            membershipCost *= 0.9;
        }
    }
};

int main() {
    Membership member;
    std::string firstName, lastName, membershipType;
    int age;

    std::cout << "Enter member information (Ctrl+Z to stop):\n";
    while (std::cin >> firstName >> lastName >> age >> membershipType) {
        member.setFirstName(firstName);
        member.setLastName(lastName);
        member.setAge(age);
        member.setMembershipType(membershipType);

        std::cout << "\nMember Information\n";
        std::cout << "----------------\n";
        std::cout << "First Name: " << member.getFirstName() << "\n";
        std::cout << "Last Name: " << member.getLastName() << "\n";
        std::cout << "Age: " << member.getAge() << "\n";
        std::cout << "Membership Type: " << member.getMembershipType() << "\n";
        std::cout << "Membership Cost: $" << std::fixed << std::setprecision(2) << member.getMembershipCost() << "\n\n";

        std::cout << "\nEnter next member information (Ctrl+Z to stop):\n";
    }

    return 0;
}
