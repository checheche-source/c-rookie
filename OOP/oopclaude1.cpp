#include <iostream>
using namespace std;

class Product{
    private:
        string name;
        double price;
        int quantity;

    public:
        void SetName(string newName){
            if(!newName.empty()){
                name = newName;
            }
        }

        string getName(){
            return name;
        }

        void SetPrice(double newPrice){
            if(newPrice >=0){
                price = newPrice;
            }
        }

        double getPrice(){
            return price;
        }

        void SetQuantity(int newQuantity){
            if(newQuantity >=0){
                quantity = newQuantity;
            }
        }

        int getQuantity(){
            return quantity;
        }

        double calculateTotal(){
            return price * quantity;
        }
};

int main(){
    Product product;

    cout << "Enter product name: ";
    string inputName;
    cin >> inputName;
    product.SetName(inputName);

    cout << "Enter price: ";
    double inputPrice;
    cin >> inputPrice;
    product.SetPrice(inputPrice);

    cout << "Enter quantity: ";
    int inputQuantity;
    cin >> inputQuantity;
    product.SetQuantity(inputQuantity);

    cout << "Product: "<< product.getName()<<endl;
    cout << "Price: $"<< product.getPrice()<<endl;
    cout << "Quantity: "<< product.getQuantity()<<endl;
    cout << "Total: $"<< product.calculateTotal()<<endl;

}