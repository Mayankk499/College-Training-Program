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
    printf("sum of first and last digit is : %d", firstDigit + lastDigit);
    return 0;
}
