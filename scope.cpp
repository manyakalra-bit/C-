#include <iostream>
using namespace std;

void updateFunction(int arr[], int size){

    //updating arrays first element 
    arr[0] = {120};

    cout << endl << "Inside the function" << endl;
    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Going back to main function." << endl;
}

int main(){
    int arr[3]={3, 7, 11};

    updateFunction(arr, 3);

    cout << "Printing the main function." << endl;

    for(int i = 0; i<3; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}