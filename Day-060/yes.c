#include<stdio.h>
#include<math.h>

void swap(int a, int b){
    
    int temp;
    
    temp = a;
    a = b;
    b = temp;
    
    printf("Inside the function : \n");
    printf("%d : a, %d : b\n", a, b);
    
}

int main(){
    
    int a = 10;
    int b = 20;
    
    printf("Before swapping : \n");
    printf("%d : a, %d : b\n", a, b);
    
    swap(a,b);
    
    printf("After swapping : \n");
    printf("%d : a, %d : b", a, b);
    
    return 0;
}