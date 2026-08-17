#include<iostream>
using namespace std;

class CarClass{
    public:
        string model;
        int price;
        void introduction(string);
};

void CarClass::introduction(string name){
     cout << "whatsup im: " << name << endl;
}

int main (){

    CarClass ktm;

    ktm.introduction("Che");

    ktm.model = " KTM XBOW GT";
    ktm.price = 200000;

    cout << "Car Model is: " << ktm.model << endl;
    cout << "The price is: " << ktm.price<<endl;

    CarClass xiaomi;

    xiaomi.introduction("doue");

    xiaomi.model = " Xiaomi SU7 Max";
    xiaomi.price = 70000;

    cout << "Car Model is: " << xiaomi.model << endl;
    cout << "The price is: " << xiaomi.price;

    return 0;
}