#include <iostream>
using namespace std;

int main(){
    
    char ch = '1';
    int num = 1;

    switch(ch){

        case 1:
        cout << "First. " << endl;
        cout << "First again. " << endl;
        break;

        case '1':
        switch(num){
            case 1:
               cout << "The value is " << num << endl;
               break;
        } 
        break;

        default:
        cout << "none matches. " << endl;
        
    }

    return 0;
}