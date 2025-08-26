#include<stdio.h>
#include<math.h>
int main(){
    float side;
    scanf("%f", &side);
    float area = (sqrt(3)/4)*(side*side);
    printf("%0.1f", area);
    return 0;
}