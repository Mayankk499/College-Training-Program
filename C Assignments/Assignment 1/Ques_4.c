#include<stdio.h>
int main(){
    float rad;
    printf("Enter rad: ");
    scanf("%f", &rad);

    float pi = 3.14159;
    float ans = (4/3.0f)*pi*rad*rad*rad;

    printf("The ans is : %0.6f", ans);

    return 0;
}