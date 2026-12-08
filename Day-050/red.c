#include<stdio.h>

int main(){
    
    int a = 1;
    int b = 0;
    int n, sum;
    
    for(int i = 0; i < n; i++){
        printf("%d", b);
        
        sum = a + b;
        b = a;
        a = sum;
        
    }
    
    printf("%d", sum);
    
    return 0;
}