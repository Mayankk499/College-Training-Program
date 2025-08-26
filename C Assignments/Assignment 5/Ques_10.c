#include<stdio.h>
int main(){
    int a,b;
    int choice;
    printf("Enter a & b : ");
    scanf("%d %d", &a,&b);
    printf("Enter your choice : ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        printf("%d + %d = %d",a,b,a+b);
        break;
    case 2:
    printf(" %d - %d = %d",a,b,a-b);
    break;
    case 3:
    printf("%d * %d = %d",a,b,a*b);
    break;
    case 4:
    printf("%d",a/b);
    break;
    default:
    printf("Invalid input");
        break;
    }
    return 0;
}