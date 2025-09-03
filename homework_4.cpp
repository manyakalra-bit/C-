#include <iostream>
using namespace std;

int main(){

    int n;
    cout << "enter a number." << endl;
    cin >> n;

    int i = 2;

    while(i<n){

        if(n % i == 0){
            cout << "Entered number is not prime" << endl;
        }

        else{
            cout << "Entered number is prime" << endl;
        }

        i = i + 1;
    }
    return 0;
}