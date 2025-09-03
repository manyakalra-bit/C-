#include <iostream>
#include <climits> 
using namespace std;

int getMax(int arr[], int size){
    int maxVal = INT_MIN;

    for(int i = 0; i<size; i++){
        if(arr[i]>maxVal){
            maxVal = arr[i];
        }
    }
    return maxVal;
}

int getMin(int arr[], int size){
    int minVal = INT_MAX;

    for(int i = 0; i<size; i++){
        if(arr[i]<minVal){
            minVal = arr[i];
        }
    }
    return minVal;
}

int main(){
    int size;
    cout << "Enter the size of array" << endl;
    cin >> size;

    int arr[100];

    cout << "Enter the elements of the array." << endl;

    for(int i=0; i<size; i++){
        cin >> arr[i];
    }

    cout << "The maximum value is: " << getMax(arr, size) << endl;
    cout << "The minimum value is: " << getMin(arr, size) << endl;

    return 0;
}