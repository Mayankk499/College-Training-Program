#include<stdio.h>
int main()
{
    int a;
    printf("Enter Number : ");
    scanf("%d", &a);
    if(a < 0)
        printf("Negative");
    else if(a == 0)
        printf("Zero");
     else 
        printf("positive");
    return 0;
}