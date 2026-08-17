#include <iostream>
#include <string>

using namespace std;

double calculateDeliveryFee(double distance, bool isRainy) {
    double fee = 4000.0 + (distance * 1000.0);
    if (isRainy) {
        fee += 2000.0;
    }
    return fee;
}

int main() {
    string name;
    double distance;
    bool isRainy;

    cout << "Enter customer name: ";
    getline(cin, name);

    cout << "Enter delivery distance: ";
    cin >> distance;

    cout << "Is it raining? 1 for Yes, 0 for No: ";
    cin >> isRainy;

    double fee = calculateDeliveryFee(distance, isRainy);

    cout << endl;
    cout << "Customer: " << name << endl;
    cout << "Distance: " << distance << " km" << endl;
    if (isRainy) {
        cout << "Weather: Rainy" << endl;
    } else {
        cout << "Weather: Not Rainy" << endl;
    }
    cout << "Delivery fee: " << fee << " riel" << endl;

    return 0;
}