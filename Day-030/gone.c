#include<stdio.h>

int main(){
    
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr1 = &arr[1];
    int *ptr2 = &arr[3];
    
    if(ptr1 > ptr2){
        printf("ptr 1 is greater than ptr2");
    }
    else{
        printf("ptr 2 is greater than ptr 1");
    }
    
    return 0;
}