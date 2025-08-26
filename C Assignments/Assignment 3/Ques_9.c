#include<stdio.h>
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    (n >=  0) ? printf("%d", n) : printf("%d", n * (-1) );
    return 0;
}