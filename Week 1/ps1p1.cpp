// comment my first program
#include <iostream>
using namespace std;
int main()
{
	// variables need to be defined before they are used
	string fname, lname;
	string msg;

	// input phase
	cout << "Enter the first name: ";
	cin >> fname;
	cout << "Enter last name: ";
	cin >> lname;

	msg = "Hello " + fname + " " + lname;

	cout << msg << endl;

	return 0;

}