#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    void setName(string newName) {
        name = newName;
    }
    
    string getName() {
        return name;
    }
    
    void setAge(int newAge) {
        if (newAge >= 0) {
            age = newAge;
        }
    }
    
    int getAge() {
        return age;
    }
};

int main() {
    Student stu1;
    stu1.setName("LuLu");
    stu1.setAge(20);
    cout << "Name: " << stu1.getName() << endl;
    cout << "Age: " << stu1.getAge() << endl;
    cout << endl;

    Student stu2;
    stu2.setName("Lucky");
    stu2.setAge(19);
    cout << "Name: " << stu2.getName() << endl;
    cout << "Age: " << stu2.getAge() << endl;

    return 0;
}