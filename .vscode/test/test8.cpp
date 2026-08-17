#include <iostream>

using namespace std;

int main() {
    int correctPin = 2026;
    int enteredPin;

    for (int attempt = 1; attempt <= 3; attempt++) {
        cout << "Enter PIN: ";
        cin >> enteredPin;

        if (enteredPin == correctPin) {
            cout << "Login successful." << endl;
            break;
        } else {
            int remainingAttempts = 3 - attempt;
            if (remainingAttempts > 0) {
                cout << "Incorrect PIN. You have " << remainingAttempts << " attempts remaining." << endl << endl;
            } else {
                cout << "Account locked." << endl;
            }
        }
    }

    return 0;
}