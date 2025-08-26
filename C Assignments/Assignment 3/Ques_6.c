#include<stdio.h>
int main(){
    int a,b;
    printf("Enter first number : ");
    scanf("%d", &a);
    printf("Enter Secand number : ");
    scanf("%d", &b);
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("\n First no = %d", a);
    printf("\n First no = %d", b);

    return 0;
}