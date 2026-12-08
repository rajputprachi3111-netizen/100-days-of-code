#include<stdio.h>

int main(){
    
    int i, n;
    int reverse = 0;
    
    printf("Enter the number : ");
    scanf("%d", &n);
    
    while(n > 0){
        i = n % 10;
        reverse = reverse * 10 + i;
        n = n/10;
    }
    
    printf("Reversed number : %d", reverse);
    
    return 0;
}