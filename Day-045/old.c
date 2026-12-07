#include<stdio.h>
#include<math.h>

int main(){
    
    int i,n;
    
    printf("Enter the number\n");
    scanf("%d", &n);
    
    for(int i = 1; i <= 10; i++){
        printf("%d x %d = %d\n",n, i, n * i);
    }
    
    return 0;
}