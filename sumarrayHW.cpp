#include <iostream>
using namespace std;

    //calculating sum by creating function.
    int sumArray(int arr[], int size){
        int sum = 0;
        for(int i = 0; i<size; i++){
            sum += arr[i];
        }
        return sum;
    }

    int main(){
        int size;
        cout << "Enter the size of your array." << endl;
        cin >> size;

        int arr[100];

        cout << "Enter the elements of the array." << endl;

        for(int i = 0; i<size; i++){
            cin >> arr[i];
        }

        cout << "The sum of all the elements of the given array are: " << sumArray(arr, size) << endl;

        return 0;
    }