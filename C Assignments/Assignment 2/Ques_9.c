#include<stdio.h>
#include<math.h>
int main(){
    float farenheite;
    printf("Enter Farenheite : ");
    scanf("%f", &farenheite);
    float Celcious = (5*(farenheite-32))/9;
    printf("%.2lf", Celcious);

    return 0;
}