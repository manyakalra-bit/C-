/* #include <iostream>
using namespace std;

int main(){

    int n, i=1;
    cout << "Enter the value of n." << endl;
    cin >> n;

    while(i<=n){
        cout << i << endl;
        i = i + 1;
    }

}
    */

#include <iostream>
using namespace std;

int main(){

    int sum = 0, i =1, n;
    cout << "enter a number." << endl;
    cin >> n;

    while(i<=n){
        sum = sum + i;
        i = i + 1;
    }

    cout << sum << endl;
}