#include <iostream>
using namespace std;

int main(){

// given an integer number n, return the dofference between the product of its digits and the sum of its digits.

    int n;
    cout << "Enter a number." << endl;
    cin >> n;

    int product = 1;
    int sum =  0;

    while(n != 0){

        int digit = n % 10;
        product = product * digit;
        sum = sum + digit;

        n = n/10;
    }

    int answer = product - sum;
    cout << "the difference between the product of its digits and the sum of its digits is  " << answer << endl;

    return 0;
}