#include<stdio.h>
int main(){
    int amount;
    printf("Enter the number of amount :");
    scanf("%d",&amount);

    int hundreds = amount/100;
    amount = amount -(hundreds*100);

    int fifties = amount/50;
    amount = amount -(fifties*50);

    int twenties = amount/20;
    amount = amount - (twenties*20);

    int tens = amount/10;
    amount = amount- (tens*10);

    int fives = amount/5;
    amount = amount- (fives*5);

    int twos = amount/2;
    amount = amount- (tens*2);

    int ones = amount;
    printf("100 note = %d \n50 notes = %d \n20 notes = %d \n10 notes = %d \n5 notes = %d \n2 notes", hundreds, fifties, twenties, tens, fives, twos);
    return 0;
}