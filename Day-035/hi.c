#include<stdio.h>

int main(){

    int num = 100;

    int *ptr;
    int **dptr;

    ptr = &num;
    dptr = &ptr;

    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);

    printf("Value of num = %p\n", (void*)ptr);

    printf("Value of ptr = %d\n", ptr);
    printf("Address of ptr = %p\n", (void*)ptr);
    printf("Value of ptr = %d\n", (void*)&num);
    
    return 0;
    }