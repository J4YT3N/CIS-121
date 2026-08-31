#include <iostream>
using namespace std;

int main() {

    // define variables
    int num1, num2, num3, sum;

    // input phase
    cout << "Enter one integer: ";
    cin >> num1;
    cout << "Enter a second integer to add: ";
    cin >> num2;
    cout << "Enter a third integer to multiply: ";
    cin >> num3;

    // processing phase
    sum = (num1 + num2) * num3;

    // output phase
    cout << "The result is: " << sum << endl;

    return 0;
}