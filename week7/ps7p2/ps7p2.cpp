#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string lname;
    int hits, at_bats;
    double batting_average;
    int player_count = 0;

    cout << fixed << setprecision(2);
    cout << "Enter last name, hits, and at bats (Ctrl+Z to stop):" << endl;

    while (cin >> lname >> hits >> at_bats) {
        batting_average = static_cast<double>(hits) / at_bats;
        cout << "Last Name: " << lname 
             << ", Batting Average: " << batting_average 
             << endl;
        player_count++;
    }

    cout << "Total number of players: " << player_count << endl;

    return 0;
}
