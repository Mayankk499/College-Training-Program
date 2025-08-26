#include<stdio.h>
int main(){
    int a;
    int b;
    printf("Enter 1st number : ");
    scanf("%d", &a);
    printf("Enter 2nd number : ");
    scanf("%d", &b);
    switch (a > b)    
    {
    case 1:
    printf("1st Number is Max", a);
        break;
    case 0:
    printf("2nd Number is Max", b);
    break;
    default:
    printf(" ");
        break;
    }
    return 0;
}