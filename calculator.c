#include <stdio.h>

int main() {
    int x, y;
    char op;

    printf("Enter numbers: ");
    scanf("%d %d", &x, &y);

    printf("Enter operator: ");
    scanf(" %c", &op);

    switch(op) {
        case '+':
            printf("%d+%d=%d", x, y, x + y);
            break;

        case '-':
            printf("%d-%d=%d", x, y, x - y);
            break;

        case '*':
            printf("%d*%d=%d", x, y, x * y);
            break;

        case '/':
            if(y == 0) {
                printf("Invalid Input");
            }
            else {
                printf("%d/%d=%d", x, y, x / y);
            }
            break;

        default:
            printf("Invalid Input");
    }

    return 0;
}