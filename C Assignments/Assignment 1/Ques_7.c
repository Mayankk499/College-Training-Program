#include<stdio.h>
int main(){
    float angle1;
    float angle2;
    printf("Enter  first Angle : ");
    scanf("%f", &angle1);
    printf("Enter  Secand Angle : ");
    scanf("%f", &angle2);
    float angle3 = 180.0 -(angle1 + angle2);
    printf("Third Angle :  %.2f", angle3);
    return 0;
}