#include<stdio.h>
#include<math.h>

int main(){
    
    int x, y;
    
    printf("Enter Numbers = X and Y\n");
    scanf("%d %d", &x, &y);
    
    if(x > y){
        printf("X is greater than Y");
    }else if(y > x){
        printf("Y is greater than X");
    }
    
    else{
        printf("Both numbers are equal");
        return 0;
    }
    
    return 0;
}