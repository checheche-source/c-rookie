#include<iostream>
using namespace std;

class Product{
private:
    string name;
    double price;
    int quantity;

public:
    Product(){
        name = "Unknown";
        price = 0;
        quantity = 0;
    }
    Product(string productName, double productPrice, int productQuantity){
        setName(productName);
        setPrice(productPrice);
        setQuantity(productQuantity);
    }
    void setName(string newName){
        if (newName.empty)
    }
    void setPrice(double newPrice)
    
}