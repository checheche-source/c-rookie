#include <iostream>
#include <string>

using namespace std;

int main() {
    string customerName;
    int age;

    cout << "Enter customer name: ";
    getline(cin, customerName);

    cout << "Enter age: ";
    cin >> age;

    if (age < 0) {
        cout << "Invalid age." << endl;
        return 0;
    }

    double ticketPrice = 0.0;
    if (age < 12) {
        ticketPrice = 2.00;
    } else if (age <= 17) {
        ticketPrice = 3.00;
    } else if (age <= 59) {
        ticketPrice = 5.00;
    } else {
        ticketPrice = 2.50;
    }

    cout << endl;
    cout << "Customer: " << customerName << endl;
    cout << "Age: " << age << endl;
    cout << "Ticket price: $" << ticketPrice << endl;

    return 0;
}