#include<iostream>
using namespace std;

class CarClass{
    public:
        string model;
        int price;
};

int main (){

    CarClass ktm;

    ktm.model = "XBOW GT";
    ktm.price = 200000;

    cout << "Car Model is: " << ktm.model << endl;
    cout << "The price is: " << ktm.price;
    return 0;
}