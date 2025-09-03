#include <iostream>
using namespace std;

int main(){

    char ch;
    cout << "Enter a desired character ch." << endl;
    cin >> ch;
    
    // ASCII VALUES 
 /*
A	65
Z	90
a	97
0	48
9	57
z   122
*/

if(ch >= 'a' && ch <= 'z'){
    cout << "This is lowercase." << endl;
}

else if(ch >= 'A' && ch <= 'Z'){
    cout << "This is uppercase." << endl;
}

else{
    cout << "This is numeric." << endl;
}

}
