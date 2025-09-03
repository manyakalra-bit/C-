#include <iostream>
using namespace std;

int main(){

    int n;
    cin >> n;

    int rows = 1;

    while(rows <= n){
        int column = 1;     
        char ch = 'D' - rows - column + 2;
        while(column <= rows){
            cout << ch << " ";

            ch = ch + 1;
            column = column + 1;
        }

    cout << endl;

    rows = rows + 1;
        
    }

    return 0;
}