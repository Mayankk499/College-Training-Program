#include<stdio.h>
int main (){
    int units;
    float amount  = 0;
    printf("Enter the units : ");
    scanf("%d", &units);
    if(units >= 250){
        amount = (50 * 0.5) + (100 * 0.75) + (100 * 1.20) + ((units - 250) * 1.5);
    }else if((units < 250) && (units >= 150)){
        amount = (50 * 0.5) + (100 * 0.75) + ((units - 150) * 1.20);
    } else if((units < 150) && (units >= 50)){
        amount = (50 * 0.5) + ((units - 50) * 0.75);
    } else {
        amount = ( units * 0.5);
    }
    amount = amount + (amount * 0.2);
    printf("Amount is : %f", amount);
    return 0;
}