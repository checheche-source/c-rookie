#include <iostream> 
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

        Product(string newName, double newPrice, int newQuantity){
            name = newName;
            price = newPrice;
            quantity = newQuantity;
        }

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
    Product product1;
    cout << "Product 1: "<< product1.getName()<<", $"<<product1.getPrice()<<", Qty: "<<product1.getQuantity()<<", Total: $"<<product1.calculateTotal()<<endl;

    Product product2("Keyboard", 25.50, 3);
    cout << "Product 2: "<< product2.getName()<<", $"<<product2.getPrice()<<", Qty: "<<product2.getQuantity()<<", Total: $"<<product2.calculateTotal()<<endl;

}