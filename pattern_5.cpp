#include <iostream>
using namespace std;

int main(){

    int n;
    cout << "enter a number." << endl;
    cin >> n;

    int row = 1;
    while(row<=n){

        int value = row;

        int column = 1;
        while(column <= row){
            cout << value << " ";
            value = value + 1;
            column = column + 1;
        }

        cout << endl;
        row = row + 1;
    }

    return 0;
}