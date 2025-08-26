#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    ((n >= 10) && (n <= 20)) ? printf("Number is specified in range  "): printf("NUmber is lies"); 
    return 0;
}