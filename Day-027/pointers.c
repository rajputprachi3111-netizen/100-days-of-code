#include<stdio.h>

void display (int *ptr){
    
    *ptr = *ptr + 5;
    
}

int main(){
    
    printf("\n---Array Elements Before Modification---\n");
    
    int arr[5] = {10, 20, 30, 40, 50};
    
    for(int i = 0; i < 5; i++){
        printf("%d\n", arr[i]);
    }
    
    display(&arr[1]);
    
    printf("\n---Array Elemets After Modification---\n");
    
    for(int i = 0; i < 5; i++){
        printf("%d\n", arr[i]);
    }
    
    return 0;
}