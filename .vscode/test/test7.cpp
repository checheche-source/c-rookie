#include <iostream>
#include <string>

using namespace std;

int main() {
    
    string studentName;
    double totalUsage = 0;

    cout << "Enter student name: ";
    getline(cin, studentName);

    for (int day = 1; day <= 7; day++) {
        double usage;
        cout << "Day " << day << " usage: ";
        cin >> usage;


        totalUsage += usage;
    }

    double averageUsage = totalUsage / 7.0;

    string status;
    if (averageUsage < 60) {
        status = "Healthy usage";
    } else if (averageUsage <= 120) {
        status = "Moderate usage";
    } else {
        status = "High screen time";
    }

    cout << endl;
    cout << "Student: " << studentName << endl;
    cout << "Total usage: " << totalUsage << " minutes" << endl;
    cout << "Average usage: " << averageUsage << " minutes" << endl;
    cout << "Status: " << status << endl;

    return 0;
}