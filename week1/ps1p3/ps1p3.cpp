#include <iostream>
using namespace std;
int main() {

    // define variables
    string lname, msg;
    float score;

    // input phase
    cout << "Enter your last name: ";
    cin >> lname;
    cout << "Enter your score: ";
    cin >> score;

    msg = "Hello " + lname + ", your score is: " + to_string(score);

    // output phase
    cout << msg << endl;

    return 0;

}