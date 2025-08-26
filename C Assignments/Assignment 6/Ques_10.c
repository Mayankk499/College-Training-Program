#include<stdio.h>
int main(){
    int digit;
    printf("Enter the digit : ");
    int count = 0;
    scanf("%d", &digit);
    while (digit > 0)
    {
        digit = digit/10;
        count++;
        
    }
    printf("The of digits are : %d", count);
    
    return 0;
}