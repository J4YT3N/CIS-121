#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>

void readCityData(std::string city[], int population[], int size) {
    std::ifstream inputFile("cities.txt");
    if (inputFile.is_open()) {
        for (int i = 0; i < size; ++i) {
            if (inputFile >> city[i] >> population[i]) {
                // Data successfully read
            } else {
                break;
            }
        }
        inputFile.close();
    }
}

void displayArrays(const std::string city[], const int population[], int size) {
    std::cout << "\nCity Data:\n";
    for (int i = 0; i < size; ++i) {
        if (city[i] != "") {
            std::cout << "City: " << city[i] 
                      << " | Population: " << population[i] << "\n";
        }
    }
}

void searchCity(const std::string city[], const int population[], int size) {
    std::string searchCity;
    while (true) {
        std::cout << "Enter city name, ctl+z to stop: ";
        if (!(std::cin >> searchCity) || searchCity == "ctl+z") {
            std::cout << "Goodbye. Have a nice day.\n";
            break;
        }
        bool found = false;
        for (int i = 0; i < size; ++i) {
            if (city[i] != "" && city[i] == searchCity) {
                std::cout << searchCity << " has a population of " << population[i] << "\n";
                found = true;
                break;
            }
        }
        if (!found) {
            std::cout << searchCity << " not found\n";
        }
    }
}

int main() {
    const int SIZE = 8;
    std::string city[SIZE];
    int population[SIZE];

    readCityData(city, population, SIZE);
    displayArrays(city, population, SIZE);
    searchCity(city, population, SIZE);

    return 0;
}
