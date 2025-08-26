#include<stdio.h>
int main(){
    char vowels;
    printf("enter");
    scanf("%c",&vowels);
    switch (vowels)
    {
    case 1:
        printf("a");
        break;
    case 2:
    printf("e");
    break;
    case 3:
    printf("i");
    break;
    case 4:
    printf("o");
    break;
    case 5:
    printf("u");
    break;
    
    default:
    printf("Consonent");
        break;
    }
    return 0;
}