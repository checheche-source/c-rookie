#include<iostream>
using namespace std;

int main(){
    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;

    if(age >= 100){
        std::cout << "ur an unc.";
    }
    else if(age >= 18){
        std::cout << "ur not a minor.";
    }
    else if(age < 0){
        std::cout << "ur a sp.";
    }
    else{
        std::cout << "ur a minor.";
    }
    return 0;
}