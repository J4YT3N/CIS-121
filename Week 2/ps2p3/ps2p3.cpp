#include <iostream>
using namespace std;

int main() {

    // variables
    int length, width, area, circ;

    // input
    cout << "Please enter the length and width of a rectangle: ";
    cin >> length >> width;

    // process
    area = length * width;
    circ = 2 * (length + width);

    // output
    cout << "The area of the rectangle is: " << area << endl;
    cout << "The circumference of the rectangle is: " << circ << endl;

    return 0;
}