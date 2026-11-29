#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    // variables
    float ex1, ex2, wex1, wex2, total;

    // input
    cout << "Enter the score for the first exam: ";
    cin >> ex1;
    cout << "Enter the score for the second exam: ";
    cin >> ex2;

    // process
    wex1 = ex1 * 0.6f;
    wex2 = ex2 * 0.4f;
    total = wex1 + wex2;

    // output
    cout << fixed << setprecision(2);
    cout << "The weighted score for the first exam is:  " << wex1 << setw(10) << endl;
    cout << "The weighted score for the second exam is: " << wex2 << setw(10) << endl;
    cout << "The total score is:                        " << total << setw(10) << endl;
    return 0;
}