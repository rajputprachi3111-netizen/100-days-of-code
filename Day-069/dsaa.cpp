#include<iostream>
using namespace std;

void newArr(int arr[], int size){
    
    cout << "Inside the Function" << endl;
    
    for(int i = 0; i < size; i++){
        arr[i] = arr[i] + 1;
    }
}

int main(){
    
    int arr[5] = {1, 2, 3, 4, 5};
    
    newArr(arr, 5);
    
    cout << "Inside the main function" << endl;
    for(int i = 0; i < 5; i++){
        cout << arr[i] << endl;
    }
    
    return 0;
}