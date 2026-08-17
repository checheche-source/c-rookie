#include <iostream>
#include <string>

using namespace std;

double calculateTransferFee(double amount) {


    if (amount < 100) {

        return 0.0;

    } else if (amount <= 500) {
        
        return amount * 0.005;
    } else {
        return amount * 0.01;
    }
}

int main() {
    string senderName;
    double amount;

    cout << "Enter sender name: ";
    getline(cin, senderName);

    cout << "Enter transfer amount: ";
    cin >> amount;

    double fee = calculateTransferFee(amount);
    double totalDeduction = amount + fee;

    cout << endl;
    cout << "Sender: " << senderName << endl;
    cout << "Transfer amount: $" << amount << endl;
    cout << "Transfer fee: $" << fee << endl;
    cout << "Total deduction: $" << totalDeduction << endl;

    return 0;
}