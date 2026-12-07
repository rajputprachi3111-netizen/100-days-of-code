#include<stdio.h>
#include<math.h>

int main(){
    
    int i, n;
    int fact = 1;
    
    printf("Enter the number : ");
    scanf("%d", &n);
    
    while(i <= n){
        
        fact = fact * i;
        i++;
        
    }
    
    printf("Factorial of the number : %d\n", fact);
    
    return 0;
}