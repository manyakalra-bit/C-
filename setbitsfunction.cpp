#include <iostream>
using namespace std;

// Q. Take two numbers a, b as user input. Create a function to get the number of set bits in both of them combined.

int setbitcalculator(int a){

    int count = 0;

    while(a!=0){
        if(a&1){
            count++;
       }
       a = a>>1;
    }
    return count;
}

int main(){

    int a, b;
    cout << "Enter two numbers" << endl;
    cin >> a >> b;

    int answer = setbitcalculator(a) + setbitcalculator(b);

    cout << "the number of set bits together in " << a << " and " << b << " are: " << answer << endl;

    return 0;

}