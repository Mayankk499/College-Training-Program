#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c;
    printf("Enter : ");
    scanf("%f %f %f", &a,&b,&c);
    float sq = sqrt((b*b)-(4*a*c));
    float x = ((-b) + sq)/(2*a);
    float y = ((-b) - sq)/(2*a);
    printf("%0.1f %0.1f", x, y);
    return 0;
}