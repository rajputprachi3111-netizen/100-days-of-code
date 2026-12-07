#include<stdio.h>
#include<math.h>

int main(){
    
    int i,n;
    int year;
    
    printf("Enter the year : ");
    scanf("%d", &year);
    
    if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)){
        printf("It is a leap year ", n);
    }else{
        printf("It is not a leap year");
    }
    
    return 0;
}