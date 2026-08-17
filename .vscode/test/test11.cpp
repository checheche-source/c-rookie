#include <iostream>
#include <string>

using namespace std;

class FoodOrder {
private:
    string customerName;
    string foodName;
    int quantity;
    double pricePerItem;

public:
    FoodOrder(string customer, string food, int orderQuantity, double itemPrice) {
        customerName = customer;
        foodName = food;
        quantity = orderQuantity;
        pricePerItem = itemPrice;
    }

    double calculateTotal() {
        return quantity * pricePerItem;
    }

    void displayOrder() {
        cout << "Customer: " << customerName << endl;
        cout << "Food: " << foodName << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Price per item: " << pricePerItem << " riel" << endl;
        cout << "Total: " << calculateTotal() << " riel" << endl;
    }
};

int main() {
    string customer, food;
    int quantity;
    double price;

    cout << "Enter customer name: ";
    getline(cin, customer);

    cout << "Enter food name: ";
    getline(cin, food);

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter price per item: ";
    cin >> price;

    cout << endl;
    FoodOrder order(customer, food, quantity, price);
    order.displayOrder();

    return 0;
}