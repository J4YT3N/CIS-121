#include <iostream>
using namespace std;
int main() {
    
    // define variables
    float num1, num2, sum;

    // input phase
    cout << "Enter a real number: ";
    cin >> num1;
    cout << "Enter another real number: ";
    cin >> num2;

    sum = num1 + num2;

    // output phase
    cout << "The sum of " << num1 << " and " << num2 << " is: " << sum << endl;
    
    return 0;

}