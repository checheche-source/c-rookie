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
    Student stu1("LuLu", 20);
    Student stu2("Lucky", 19);

    stu1.display();
    cout << endl;
    stu2.display();

    return 0;
}