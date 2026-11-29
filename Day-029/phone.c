#include<stdio.h>

int main(){
    
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = &arr[5];
    
    for(int i = 0; i < 5; i++){
        printf("%d\n", arr[i]);
    }
    
    ptr++;
    printf("\n%d\n", arr[0]);
    
    ptr+2;
    printf("%d\n", arr[0]);
    
    ptr--;
    printf("%d\n", arr[3]);
    
    ptr-2;
    printf("%d\n", arr[4]);
    
    return 0;
}