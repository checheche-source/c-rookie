#include <iostream>
#include <string>

using namespace std;

int main() {
    string plateNumber;
    int parkingHours;

    cout << "Enter plate number: ";
    getline(cin, plateNumber);

    cout << "Enter parking hours: ";
    cin >> parkingHours;

    int fee = 0;
    if (parkingHours >= 1 && parkingHours <= 2) {
        fee = 1000;
    } else if (parkingHours >= 3 && parkingHours <= 5) {
        fee = 2000;
    } else if (parkingHours > 5) {
        fee = 3000;
    }

    cout << endl;
    cout << "Plate number: " << plateNumber << endl;
    cout << "Parking duration: " << parkingHours << " hours" << endl;
    cout << "Parking fee: " << fee << " riel" << endl;

    return 0;
}