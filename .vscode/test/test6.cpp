#include <iostream>

using namespace std;

int main() {
    string studentName;

    double dailySaving;

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter daily saving amount: ";
    cin >> dailySaving;

    cout << endl;
    
    double accumulatedSavings = 0;
    for (int day = 1; day <= 30; day++) {
        accumulatedSavings += dailySaving;
        cout << "Day " << day << ": " << accumulatedSavings << " riel" << endl;
    }

    cout << endl;
    cout << studentName << " saved a total of " << accumulatedSavings << " riel." << endl;

    return 0;
}