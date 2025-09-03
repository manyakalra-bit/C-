#include <iostream>
using namespace std;

int main(){

    int n;
    cout << "enter a number." << endl;
    cin >> n;
// 1st triangle
    int row = 1;
    while( row <= n){
        int column = 1;
        while(column <= n - row + 1){
            cout << column << " ";
            column++;
        }

// 2nd triangle
    int star = (row - 1) * 2;
    while(star){
        cout << "*" << " ";
        star--;
    }

// 3rd triangle
    
    int start = n - row + 1;
    while (start >= 1){
        cout << start << " ";
        start--;
        
    }
        cout << endl;
        row++;


    }
}