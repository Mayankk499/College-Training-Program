#include<stdio.h>
int main(){
    int number;
    printf("Enter Number : ");
    scanf("%d", &number);
    int lastdigit = 0;
    int sum = 0;
    while(number != 0){
        lastdigit = number % 10;
        sum = sum + lastdigit;
        number /= 10;
    }
    printf("Sum of number is : %d", sum);
    return 0;
}