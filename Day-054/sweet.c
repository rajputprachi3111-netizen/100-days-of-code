#include<stdio.h>
#include<math.h>

int main(){
    
    int a, b;
    int choice;
    
    printf("Arithmetic Menu\n");
    printf("1 for Addition\n");
    printf("2 for Subtraction\n");
    printf("3 for Multiplication\n");
    printf("4 for Division\n");
    
    printf("Enter the choice : ");
    scanf("%d", &choice);
    
    printf("Enter the number : ");
    scanf("%d %d", &a, &b);
    
    switch(choice){
        
        case 1:
        printf("Addition = %d\n", a + b);
        break;
        
        case 2:
        printf("Subtraction = %d\n", a - b);
        break;
        
        case 3:
        printf("Multiplication = %d\n", a * b);
        break;
        
        case 4:
        if(b != 0){
            printf("Division = %d\n", a/b);
        }
        else{
            printf("Invalid Input\n");
        }
        break;
        
        default:
        printf("Invalid Choice\n");
        
    }
    
    return 0;
}