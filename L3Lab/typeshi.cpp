#include <iostream>
using namespace std;

void callBMT(double bmi);

int main() {
    double weight, height;

    cout << "Enter weight (kg): ";
    cin >> weight;
    cout << "Enter height (m): ";
    cin >> height;

    double bmi = weight / (height * height);

    callBMT(bmi);

    return 0;
}

void callBMT(double bmi) {
    if (bmi > 27.5)
        cout << "obese" << endl;
    else if (bmi >= 23.0 && bmi <= 27.4)
        cout << "overweight" << endl;
    else if (bmi >= 18.5 && bmi <= 22.9)
        cout << "normal" << endl;
    else if (bmi < 18.5)
        cout << "Underweight" << endl;
    else
        cout << "Invalid BMI value" << endl;
}