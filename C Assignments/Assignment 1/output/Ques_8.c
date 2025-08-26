#include<stdio.h>
int main(){
    int days;
    printf("Enter the number of days: ");
    scanf("%d",&days);
    int years = days/365;
    int weeks = (days - (years*365))/7;
    int remainingDays = (days - (years*365) - (weeks*7) );
    printf("%d years %d weeks %d days ", years, weeks, remainingDays );
    return 0;
}