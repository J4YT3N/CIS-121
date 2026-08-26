// comment my first program
#include <iostream>
using namespace std;
int main()
{
	// variables need to be defined before they are used
	string fname, lname, msg;

	// input phase
	cout << "Enter your first name: ";
	cin >> fname;
	cout << "Enter your last name: ";
	cin >> lname;

	msg = "Hello " + fname + ' ' + lname;

	// output phase
	cout << msg << endl;
	return 0;
}