#include<stdio.h>
int main(){
    int a;
    printf("Enter a number : ");
    scanf("%d", &a);
    int a1 = a/1000;
    int a2 = (a%1000)/100;
    int a3 = a%100/10;
    int a4 = a%10;
    printf("%d\t %d\t %d\t %d\t", a1, a2, a3, a4);
    return 0;
}