#include <iostream>
using namespace std;

// Q. AP = 3*n + 7  

int APfunc(int n){

    return (3 * n)+ 7;
}

int main(){

    int n;
    cout << "Enter the value of n." << endl;
    cin >> n;

    int ans = APfunc(n);
    cout << "The " << n << "th term of the AP is: " << ans << endl;

    return 0;
}