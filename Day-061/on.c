#include<stdio.h>
#include<math.h>

void swap(int *x, int *y){
    
    int temp;
    
    temp = *x;
    *x = *y;
    *y = temp;
    
}

int main(){
    
    int x = 10;
    int y = 20;
    
    printf("Before swapping : \n");
    printf("%d : x, %d : y\n", x, y);
    
    swap(&x, &y);
    
    printf("After swapping : \n");
    printf("%d : x, %d : y\n", x, y);
    
    return 0;
}