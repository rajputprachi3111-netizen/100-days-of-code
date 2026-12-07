#include<stdio.h>
#include<math.h>

int main(){
    
    printf("First 10 natural numbers are \n");
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    for(int i = 0; i < 10; i++){
        printf("%d\n", arr[i]);
    }
    
    return 0;
}