#include <iostream>
#include <iomanip>
#include <string>


float calcPay(char code, float hours, bool overTime) {
    float pay = 0.0f;

    if (!overTime) {
        switch (code) {
        case 'L':
            pay = hours * 25.0f;
            break;
        case 'A':
            pay = hours * 30.0f;
            break;
        case 'J':
            pay = hours * 50.0f;
            break;
        }
        return pay;
    }
    else {
        switch (code) {
        case 'L':
            pay = hours * 25.0f * 1.5f;
            break;
        case 'A':
            pay = hours * 30.0f * 1.5f;
            break;
        case 'J':
            pay = hours * 50.0f * 1.5f;
            break;
        }
        return pay;
    }

}

int main() {
    std::string lastName;
    char code;
    float hours;
    float avgPay;
    int entries = 0;
    bool overTime = false;

    float sum = 0.0f;

    std::cout << "\nPlease enter your last name: ";
    std::cin >> lastName;

    while (!std::cin.eof()){
        std::cout << "\nEntry: " << (entries + 1);
        std::cout << "\n--------------\n";

        std::cout << "Now enter your job code: ";
        if (!(std::cin >> code)) break;
        code = toupper(code);

        std::cout << "How many hours have you worked? ";
        if (!(std::cin >> hours)) break;

        std::cout << "Did you work overtime? (0/1 for no or yes) ";
        if (!(std::cin >> overTime)) break;

        entries++;
        float pay = calcPay(code, hours, overTime);
        sum += pay;

        std::cout << "\n\n" << lastName << "'s pay for entry: "
                  << entries << ", the code: " << code << ", and "
                  << hours << " hours, is: $" << pay << "\n\n";
    }

    if (entries > 0) {
        avgPay = sum / entries;
        std::cout << "\n\n" << lastName << "'s average pay for "
                  << entries << " entries was: $" << avgPay << std::endl;
    } else {
        std::cerr << "\n\nNo entries occured to calculate your average pay." << std::endl;
    }
}