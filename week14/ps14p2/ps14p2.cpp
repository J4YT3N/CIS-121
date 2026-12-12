#include <iostream>
#include <string>
#include <iomanip>

class ComputerAsset {
private:
    std::string make;
    std::string model;
    std::string cpu;
    std::string ram;
    std::string hardDrive;
    std::string computerType;
    float cost;

public:
    ComputerAsset() : make("Lenovo"), model("LE100A"), cpu("Intel"), ram("32GB"), hardDrive("HD"), computerType("Laptop"), cost(0.0) {
        calculateCost();
    }

    void setMake(const std::string& m) {
        make = m;
        calculateCost();
    }

    void setModel(const std::string& m) {
        model = m;
    }

    void setCpu(const std::string& c) {
        cpu = c;
        calculateCost();
    }

    void setRam(const std::string& r) {
        ram = r;
        calculateCost();
    }

    void setHardDrive(const std::string& h) {
        hardDrive = h;
        calculateCost();
    }

    void setComputerType(const std::string& t) {
        computerType = t;
        calculateCost();
    }

    std::string getMake() const {
        return make;
    }

    std::string getModel() const {
        return model;
    }

    std::string getCpu() const {
        return cpu;
    }

    std::string getRam() const {
        return ram;
    }

    std::string getHardDrive() const {
        return hardDrive;
    }

    std::string getComputerType() const {
        return computerType;
    }

    float getCost() const {
        return cost;
    }

private:
    void calculateCost() {
        cost = 0.0;

        if (make == "Lenovo") {
            cost += 1200.00;
        } else if (make == "HP") {
            cost += 1000.00;
        } else if (make == "Apple") {
            cost += 2000.00;
        }

        if (cpu == "Intel") {
            cost += 200.00;
        }

        if (ram == "16GB") {
            cost += 300.00;
        } else if (ram == "32GB") {
            cost += 500.00;
        }

        if (hardDrive == "SSD") {
            cost += 500.00;
        }

        if (computerType == "Laptop") {
            cost += 300.00;
        } else if (computerType == "Tablet") {
            cost -= 200.00;
        }
    }
};

int main() {
    ComputerAsset asset;
    std::string make, model, cpu, ram, hardDrive, computerType;

    while (true) {
        std::cout << "Enter computer make (Lenovo, HP, Apple): ";
        if (!(std::cin >> make)) break;
        asset.setMake(make);

        std::cout << "Enter computer model: ";
        if (!(std::cin >> model)) break;
        asset.setModel(model);

        std::cout << "Enter CPU type (Intel, AMD): ";
        if (!(std::cin >> cpu)) break;
        asset.setCpu(cpu);

        std::cout << "Enter RAM (8GB, 16GB, 32GB): ";
        if (!(std::cin >> ram)) break;
        asset.setRam(ram);

        std::cout << "Enter hard drive (SSD, HD): ";
        if (!(std::cin >> hardDrive)) break;
        asset.setHardDrive(hardDrive);

        std::cout << "Enter computer type (Laptop, Notebook, Tablet, Desktop): ";
        if (!(std::cin >> computerType)) break;
        asset.setComputerType(computerType);

        std::cout << "\nComputer Asset Information\n";
        std::cout << "-------------------------\n";
        std::cout << "Make: " << asset.getMake() << "\n";
        std::cout << "Model: " << asset.getModel() << "\n";
        std::cout << "CPU: " << asset.getCpu() << "\n";
        std::cout << "RAM: " << asset.getRam() << "\n";
        std::cout << "Hard Drive: " << asset.getHardDrive() << "\n";
        std::cout << "Computer Type: " << asset.getComputerType() << "\n";
        std::cout << "Cost: $" << std::fixed << std::setprecision(2) << asset.getCost() << "\n\n";

        std::cout << "Enter next computer asset information (Ctrl+Z to stop):\n";
    }

    return 0;
}
