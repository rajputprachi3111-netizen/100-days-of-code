#include<stdio.h>

int main(){
    
    int arr[5] = {10, 20, 30, 40, 50};
    
    printf("Enter Array Elements");
    for(int i = 0; i < 5; i++){
        printf("%d\n", arr[i]);
    }
    
    printf("Reverse Array Elements");
    for(int i = 4; i >= 0; i--){
        printf("%d\n", arr[i]);
    }
    
    return 0;
}