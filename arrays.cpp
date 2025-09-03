#include <iostream>
using namespace std;

int main(){

    int number[15];
    cout << "value at 14 index " << number[14] << endl;

    int second[3] = {5, 7, 11};
    cout << "value at 2 index " << second[2] << endl;

    int third[15] = {5, 7};
    cout << "printing the array " << endl;
    int n = 15;
    for(int i = 0; i<n; i++){
        cout << third[i] << " "; 
    }

    // initialising all location of arrays to 1.
    int fourth[10];
    for(int i = 0; i < 10; i++){
        fourth[i] = 1;
        cout << fourth[i] << " ";
    }


    cout << endl << "everything is fine." << endl;
}