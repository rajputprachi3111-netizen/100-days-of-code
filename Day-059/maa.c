#include<stdio.h>
#include<math.h>

int main(){
    
int i,n;
int element = 0;

printf("Enter the number of elements : ");
scanf("%d", &n);

if(n <= 0){
    printf("Invalid Number of elements \n");
    return 0;
}

int arr[n];

printf("Array elements are : ");

for(int i = 0; i < n; i++){
    scanf("%d", arr[i]);
}

int largest = arr[0];

for(int i = 1; i < n; i++){
    if (arr[i] > largest){
        largest = arr[i];
    }
}

printf("Largest element : %d\n", largest);

return 0;
}