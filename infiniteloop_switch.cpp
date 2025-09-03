#include <iostream>
#include <stdlib.h>
using namespace std;

int main(){

    while(true){

        int a, b, choice;
        
        cout << "1. Add " << endl;
        cout << "2. Subtract " << endl;
        cout << "3. Exit " << endl;
        cin >> choice;

        switch(choice){

            case 1:
            cout << "Enter two numbers." << endl;
            cin >> a >> b;
            cout << "The Sum is : " << a + b << endl;
            break;

            case 2:
            cout << "Enter two numbers." << endl;
            cin >> a >> b;
            cout << "The Difference is :  " << a - b << endl;
            break;

            case 3:
            exit(0);

            default: cout << "Invalid Choice, Try again!" << endl;
        }
    }
}
