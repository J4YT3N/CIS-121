#include <iostream>
using namespace std;

int main() {
    
    // variables
    float hrs, rate, pay;
    string lname;

    // input
    cout << "Please enter your last name: ";
    cin >> lname;
    cout << "Please enter the number of hours worked: ";
    cin >> hrs;
    cout << "Please enter your hourly rate: $";
    cin >> rate;

    // process
    pay = hrs * rate;

    // output
    cout << "Employee " << lname << " has made $" << pay << endl;
    return 0;

}