#include<stdio.h>
#include<math.h>

void swap(int x, int y){
    
    int temp = x;
    x = y;
    y = temp;
    
    printf("Before Swapping in function = %d %d\n", x, y);
}

int main(){
    
    int a = 5;
    int b = 10;
    
    printf("Before Swapping %d %d\n", a, b);
    
    swap(a, b);
    
    printf("After Swapping %d %d\n", a, b);
    
    return 0;
}