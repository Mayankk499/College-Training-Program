
#include <stdio.h>

int main() {
    int n, i, j, isPrime, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++) {
        isPrime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            sum += i;
        }
    }
    printf("Sum of prime numbers between 1 and %d is :  %d\n", n, sum);
    return 0;
}