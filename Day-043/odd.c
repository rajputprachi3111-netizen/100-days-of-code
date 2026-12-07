#include<stdio.h>
#include<math.h>

int main(){
    
    int n;
    
    printf("Enter the number\n");
    scanf("%d", &n);
    
    if (n % 2 == 0){
        printf("Number is even\n");
    }else{
        printf("Number is odd\n");
    }
    
    return 0;
}