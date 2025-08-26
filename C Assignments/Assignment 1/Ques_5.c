#include<stdio.h>
int main(){
    int km;
    printf("Enter km : ");
    scanf("%d", &km);
    float mile = 0.621371;
    float miles = km*mile;
    printf("%f", miles);
    return 0;
}