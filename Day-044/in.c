
#include<stdio.h>

int main(){

    int x, y, z;

    printf("Enter 3 numbers = X Y Z\n");
    scanf("%d %d %d", &x, &y, &z);

    if(x > y){

        if(x > z){
            printf("X is greatest = %d\n", x);
        }
        else{
            printf("Z is greatest = %d\n", z);
        }

    }
    else{

        if(y > z){
            printf("Y is greatest = %d\n", y);
        }
        else{
            printf("Z is greatest = %d\n", z);
        }

    }

    return 0;
}
