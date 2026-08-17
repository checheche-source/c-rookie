#include <iostream> 
using namespace std;

class Student{
    private:
        string name;
        int age;
        
    public:
        Student(string newName, int newAge){
            name = newName;
            age = newAge;
        }

        void SetName(string newName){
            name = newName;
        }

        string getName(){
            return name;
        }

        void SetAge(int newAge){
            if(newAge >=0){
                age = newAge;
            }
        }
        
        int getAge(){
            return age;
        }
};

int main(){
    Student stu1("Seyha", 20);
    cout << "Name: "<< stu1.getName()<<endl;
    cout << "Age: "<< stu1.getAge()<<endl;

    Student stu2("Che", 19);
    cout << "Name: "<< stu2.getName()<<endl;
    cout << "Age: "<< stu2.getAge()<<endl;

}