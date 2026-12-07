#include<stdio.h>

int main(){
    
    int i = 1;
    int sum = 0;
    int n;
    
    printf("Enter the value of N \n");
    scanf("%d", &n);
    
    while(i <= n){
        sum = sum + i;
        i++;
    }
    
    printf("Sum of first N elements = %d\n", n, sum);
    
    return 0;
}