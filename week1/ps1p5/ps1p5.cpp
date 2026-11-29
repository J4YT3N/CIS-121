#include <iostream>
using namespace std;

int main() {
    // define variables
    float num1, num2, sum, prod, diff;

    // input phase
    cout << "Enter a number: ";
    cin >> num1;
    cout << "Enter another number: ";
    cin >> num2;

    // processing phase
    sum = num1 + num2;
    prod = num1 * num2;
    diff = num1 - num2;

    // output phase
    cout << "The sum of the two numbers is: " << sum << endl;
    cout << "The product of the two numbers is: " << prod << endl;  
    cout << "The difference of the two numbers is: " << diff << endl;

    return 0;
}