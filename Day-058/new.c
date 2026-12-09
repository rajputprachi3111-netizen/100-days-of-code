#include<stdio.h>
#include<math.h>

int main(){
    
    int n, i;
    float average ;
    int sum = 0;
    
    printf("Enter the number of elements : ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Array elements are ");
    
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    for(int i = 0; i < n; i++){
        sum = sum + arr[i];
    }
    
    average = (float)sum/n;
    
    printf("Sum : %d\n", sum);
    printf("Average : %d\n", average);
    
    return 0;
}