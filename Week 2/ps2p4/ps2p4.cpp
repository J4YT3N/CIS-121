#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float credits, tuition;
    const float tuitionRate = 250.0f;
    const float labFee = 100.0f;
    string lname;

    // input
    cout << "Please enter your last name and credit hours: ";
    cin >> lname >> credits;

    // process
    tuition = (credits * tuitionRate) + labFee;

    // output
    cout << setprecision(2) << fixed;
    cout << "The tuition owed for " << lname << " is: $" << tuition << endl;
    return 0;
}