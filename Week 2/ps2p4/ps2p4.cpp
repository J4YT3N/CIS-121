#include <iostream>
using namespace std;

int main() {

    // variables
    int credits, tuition;
    string lname;

    // input
    cout << "Please enter your last name and credit hours: ";
    cin >> lname >> credits;

    // process
    tuition = (credits * 250) + 100;

    // output
    cout << "The tuition for " << lname << " is: $" << tuition << endl;
    return 0;
}