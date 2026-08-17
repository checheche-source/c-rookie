#include<iostream>
using namespace std;

class MyHomie {
    public:
        MyHomie(string name, string occupation){
            cout << "Bonjour! I am " << name <<  " I am a " << occupation << endl;
        }
};

int main(){
    MyHomie myObj1("Dembele.", "Footballer.");
    MyHomie myObj2("Olise.", "Footballer.");
    return 0;
}