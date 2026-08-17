#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str = " Hello may!";
    for (char c : str)
    {
        cout << "[" << c << "]";
    }
    cout << '\n';

}