#include <iostream>
using namespace std;

int main(){

    int n;
    cin >> n;

    int row = 1;
    while(row <= n){

        // print spaces

        int space = n - row;
        while (space){
            cout << " ";
            space--;
        }

        // print 1st triangle

        int column = 1;
        while (column <= row){
            cout << column;
            column++;
        }

        // print second triangle

        int start = row - 1;
        while(start){
            cout << start;
            start--;
        }

        cout << endl;
        row++;
    }

    return 0;
}