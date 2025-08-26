#include <stdio.h>

int main() {
    char operator;
    int  num1, num2, result;

     scanf("%c", &operator);
    printf("Enter two operands: ");
    scanf("%d", &num1); 

    scanf("%d", &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
            } else {
                printf("Division by zero.\n");
                return 1;
            }
            break;
        default:
            printf("Operator is not correct\n");
            return 1;
    }

    printf("Result: %d\n", result);
    return 0;
}