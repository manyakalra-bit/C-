#include <iostream>
using namespace std;

int factorial(int n){
    
    int facto = 1;

    for(int i = 1; i<=n; i++){
        facto *= i;
    }
    return facto;
}

int nCr(int n, int r){

    int numerator = factorial(n);
    int denominator = factorial(r) * factorial(n-r);

    return numerator/denominator;
}

int main(){

    int n, r;
    cin >> n >> r;

    cout << "nCr of the given number is: " << nCr(n, r) << endl;

    return 0;
}