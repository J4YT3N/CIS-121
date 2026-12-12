#include <iostream>
#include <iomanip>
#include <string>

float computeBattingAverage(int hits, int atBats) {
    return static_cast<float>(hits) / atBats;
}

int main() {
    std::string lastName;
    int hits, atBats;
    int playerCount = 0;

    std::cout << "Enter player's last name, hits, and at bats (or Ctrl+Z to stop): ";
    while (std::cin >> lastName >> hits >> atBats) {
        float battingAverage = computeBattingAverage(hits, atBats);

        std::cout << lastName << " " << std::fixed << std::setprecision(2) << battingAverage << "\n";

        playerCount++;

        std::cout << "Enter player's last name, hits, and at bats (or Ctrl+Z to stop): ";
    }

    std::cout << "\n" << playerCount << std::endl;

    return 0;
}
