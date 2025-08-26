#include <stdio.h>

int main() {
    int num, lastDigit, firstDigit;
    printf("Enter a number: ");
    scanf("%d", &num);
    lastDigit = num % 10;
    while (num >= 10) {
        num /= 10;
    }
    firstDigit = num;
    printf("After Swap first is : %d\n", lastDigit);
    printf("After Swap last is : %d\n", firstDigit);
    return 0;
}
