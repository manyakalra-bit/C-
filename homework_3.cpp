#include <iostream>
using namespace std;

int main(){

    float fahrenheit;
    cout << "enter a value." << endl;
    cin >> fahrenheit;

    float celsius = (5.0 / 9.0) * (fahrenheit - 32);
    cout << celsius << endl;

    return 0;

}