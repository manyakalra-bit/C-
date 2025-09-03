#include <iostream>
using namespace std;

// number of Rs. 100, Rs. 50, Rs. 20, and Rs. 1 notes needed for Rs. 1330
int main(){

    int n = 1330;
    int remaining_money = n;

    int notes;
    cout << "Enter the note value from the given options Rs 100, Rs. 50, Rs. 20, Rs. 1" << endl;
    cin >> notes;

    int hundred = remaining_money/100;
    remaining_money %= 100;

    int fifty = remaining_money/50;
    remaining_money %= 50;

    int twenty = remaining_money/20;
    remaining_money %= 20;

    int one = remaining_money/1;
    remaining_money %= 1;

    switch(notes){

        case 100: 
        cout << "Rs. 100 notes: " << hundred << endl;
        break;

        case 50:
        cout << "Rs. 50 notes: " << fifty << endl;
        break;

        case 20:
        cout << "Rs. 20 notes: " << twenty << endl;
        break;

        case 1:
        cout << "Rs. 1 notes: " << one << endl;
        break;
    }

    return 0;
}
