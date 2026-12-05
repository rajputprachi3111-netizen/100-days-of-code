#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 0};   // initialize all elements

    int *ptr = malloc(4 * sizeof(*ptr));
    if (ptr == NULL) {
        printf("Memory Allocation Failed\n");
        return 1;
    }

    for (int i = 0; i < 4; i++)
        ptr[i] = arr[i];               // actually use arr

    int *temp = realloc(ptr, 8 * sizeof(*temp));  // grow to 8
    if (temp == NULL) {
        free(ptr);
        return 1;
    }
    ptr = temp;

    for (int i = 0; i < 8; i++)
        printf("%d ", ptr[i]);          // last 4 are garbage — see note below
    printf("\n");

    free(ptr);
    ptr = NULL;
    return 0;
}