#include <iostream>
#include <string>

using namespace std;

int main() {
    string fullName;
    double tiktok, facebook, instagram;

    cout << "Enter student name: ";
    getline(cin, fullName);

    cout << "Enter TikTok usage in minutes: ";
    cin >> tiktok;

    cout << "Enter Facebook usage in minutes: ";
    cin >> facebook;

    cout << "Enter Instagram usage in minutes: ";
    cin >> instagram;

    double dailyTotal = tiktok + facebook + instagram;
    double weeklyTotalMinutes = dailyTotal * 7;
    double weeklyTotalHours = weeklyTotalMinutes / 60.0;

    cout << endl;
    cout << "Student: " << fullName << endl;
    cout << "Daily social media usage: " << dailyTotal << " minutes" << endl;
    cout << "Weekly social media usage: " << weeklyTotalMinutes << " minutes" << endl;
    cout << "Weekly social media usage: " << weeklyTotalHours << " hours" << endl;

    return 0;
}