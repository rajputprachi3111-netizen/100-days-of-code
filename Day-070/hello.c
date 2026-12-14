#include<iostream>
using namespace std;

int main(){
    
    int arr[5] = {1, 2, 3, 4, 5};
    int target = 8;
    bool found = false;
    
    cout << "Finding the target" << endl;
    
    for(int i = 0; i < 5; i++){
        if(arr[i] == target){
        cout << "Target Received" << endl;
        found = true;
        break;
    }   
    }
    if(!found){
        cout << "Target not found" << endl;
    }
    
    return 0;
}