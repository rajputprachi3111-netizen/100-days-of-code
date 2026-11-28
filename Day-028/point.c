#include<stdio.h>

int main(){
    
    int a = 10;
    int *ptr = &a;
    
    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void*)ptr);
    
    *ptr = 20;
    
    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void*)ptr);
    
    return 0;
}