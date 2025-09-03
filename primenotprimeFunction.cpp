#include <iostream>
using namespace std;

bool notPrime(int n){

    // prime = 0, notPrime = 1;

    for(int i=2; i<n; i++){
        if(n%i == 0){
            return 1;
        }
        return 0;
    }
}

int main(){
    int n;
    cin >> n;

    if(notPrime(n) ){
        cout << "The entered number is not prime." << endl;
    }

    else{
        cout << "The entered number is prime." << endl;
    }

    return 0;
}