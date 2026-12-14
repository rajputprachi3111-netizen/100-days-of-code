#include<iostream>
using namespace std;

int main(){

    int number[5] = {1, 2, 3, 4, 5};
    int smallest = INT_MAX; // Initialize smallest to the maximum integer value

    for(int i = 0; i < 5; i++){
        if(number[i] < smallest){
            smallest = number[i];
        }
    }

    cout << "The smallest number is: " << smallest << endl;
    return 0;
}