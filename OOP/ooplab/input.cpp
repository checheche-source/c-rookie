#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    Student(string newName, int newAge) {
        name = newName;
        if (newAge >= 0) {
            age = newAge;
        } else {
            age = 0;
        }
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    int numStu;
    cout << "Enter number of students: ";
    cin >> numStu;

    for (int i = 1; i <= numStu; i++) {
        string name;
        int age;

        cout << "Student " << i << endl;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;

        Student student(name, age);
        cout << "Student Information:" << endl;
        student.display();
        cout << endl;
    }

    return 0;
}