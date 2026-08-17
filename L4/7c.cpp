#include<iostream>
using namespace std;

class MyClass {
    public:
        MyClass(string name){
            cout << "Bonjour! I am " << name << endl;
        }
};

int main(){
    MyClass myObj1("Dembele");
    MyClass myobj2("Olise");
    return 0;
}