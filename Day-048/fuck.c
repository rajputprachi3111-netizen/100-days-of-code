#include<stdio.h>
#include<math.h>

int main(){
    
    int n, i;
    
    printf("Enter the number : ");
    scanf("%d", &n);
    
    for(int i = 2; i < n; i++){

    if(n % i == 0){
        printf("Number is not prime\n");
        return 0;   
    }
    }
    if (n > 1){
        printf("Number is prime");
    }
    else{
        printf("Number is not prime");
    }
    
    return 0;
}