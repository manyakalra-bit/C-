#include <iostream>
using namespace std;

void PrintArray(int array[], int size){
    for(int i=0; i<size; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}

int main(){
    int array[5] = {5, 7, 11, 15, 20};
    PrintArray(array, 5);

    return 0;
}
