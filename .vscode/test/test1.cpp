#include <iostream>
#include <string>

using namespace std;

int main() {
    string fullName;
    double dailyHours;

    cout << "Enter student name: ";
    getline(cin, fullName);

    cout << "Enter study hours per day: ";
    cin >> dailyHours;

    double weeklyHours = dailyHours * 7;
    double weeklyMinutes = weeklyHours * 60;

    cout << endl;
    cout << "Student: " << fullName << endl;
    cout << "Daily study time: " << dailyHours << " hours" << endl;
    cout << "Weekly study time: " << weeklyHours << " hours" << endl;
    cout << "Weekly study time: " << weeklyMinutes << " minutes" << endl;

    return 0;
}