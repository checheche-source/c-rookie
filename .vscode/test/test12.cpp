// #include <iostream>
// #include <string>

// using namespace std;

// class Student {
// private:
//     string name;
//     string studentID;
//     double score;

// public:
//     Student(string studentName, string id, double studentScore) {
//         name = studentName;
//         studentID = id;
//         if (studentScore < 0 || studentScore > 100) {
//             score = 0;
//         } else {
//             score = studentScore;
//         }
//     }

//     char calculateGrade() {
//         if (score >= 90) {
//             return 'A';
//         } else if (score >= 80) {
//             return 'B';
//         } else if (score >= 70) {
//             return 'C';
//         } else if (score >= 60) {
//             return 'D';
//         } else {
//             return 'F';
//         }
//     }

//     bool isPassed() {
//         return score >= 60;
//     }

//     void displayStudent() {
//         cout << "Student: " << name << endl;
//         cout << "Student ID: " << studentID << endl;
//         cout << "Score: " << score << endl;
//         cout << "Grade: " << calculateGrade() << endl;
//         if (isPassed()) {
//             cout << "Status: Passed" << endl;
//         } else {
//             cout << "Status: Failed" << endl;
//         }
//     }
// };

// int main() {
//     string name, id;
//     double score;

//     cout << "Enter student name: ";
//     getline(cin, name);

//     cout << "Enter student ID: ";
//     cin >> id;

//     cout << "Enter score: ";
//     cin >> score;

//     cout << endl;
//     Student student(name, id, score);
//     student.displayStudent();

//     return 0;
// }


#include<iostream>