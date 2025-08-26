#include<stdio.h>
int main(){
    int a,b;
    printf("Enter two angle: ");
    scanf("%d,%d", &a,&b);
    printf("the third angle : %d", 180-(a+b));

    return 0;
}