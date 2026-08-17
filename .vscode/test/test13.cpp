#include <iostream>

using namespace std;

double calculateTotal(double expenses[], int size) {
    double total = 0;
    for (int i = 0; i < size; i++) {
        total += expenses[i];
    }
    return total;
}

double calculateAverage(double expenses[], int size) {
    if (size == 0)
     return 0;
    return calculateTotal(expenses, size) / size;
}

double findHighest(double expenses[], int size) {
    double highest = expenses[0];
    for (int i = 1; i < size; i++) {
        if (expenses[i] > highest) {
            highest = expenses[i];
        }
    }
    return highest;
}

double findLowest(double expenses[], int size) {
    double lowest = expenses[0];
    for (int i = 1; i < size; i++) {
        if (expenses[i] < lowest) {
            lowest = expenses[i];
        }
    }
    return lowest;
}

int main() {
    
    int expenses[size];
  

    for (int i = 0; i < 7; i++) {
        cout << "Day " << (i + 1) << " expense: ";
        cin >> expenses[i];

        while (expenses[i] < 0) {
            cout << "Invalid input. Enter non-negative expense for Day " << (i + 1) << ": ";
            cin >> expenses[i];
        }
    }

    cout << endl;
    cout << "Total expense: " << calculateTotal(expenses, 7) << " riel" << endl;
    cout << "Average expense: " << calculateAverage(expenses, 7) << " riel" << endl;
    cout << "Highest expense: " << findHighest(expenses, 7) << " riel" << endl;
    cout << "Lowest expense: " << findLowest(expenses, 7) << " riel" << endl;

    return 0;
}