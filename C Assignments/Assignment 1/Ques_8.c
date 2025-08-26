#include<stdio.h>
int main(){
    int days;
    int years,weeks, Day;
    printf("Enter Days : ");
    scanf("%d", &days);
    years = days / 365;
    days = days % 365;
    weeks = days / 7;
    Day = days % 7;
    printf("%d years %d weeks %d days", years,weeks,Day);
    return 0;
}