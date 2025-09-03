#include <iostream>
using namespace std;

// Q. Make a function to get the nth term of Fibonacci series. Take n as user input.

int Fibonacci(int n){

    if(n==0) return 0;
    if(n==1) return 0;
    if(n==2) return 1;

    int a = 0, b = 1;

    for(int i = 3; i<=n; i++){
        int nextnum = a + b;

        a = b;
        b = nextnum;
    }
return b;
}

int main(){

    int n;
    cout << "Enter the term you want from Fibonacci series" << endl;
    cin >> n;

    cout << "the " << n << "th term of the series is " << Fibonacci(n) << endl;

    return 0;
}