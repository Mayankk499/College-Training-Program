#include<stdio.h>
int main(){
    char ch;
    printf("Enter the character : ");
    scanf("%c", &ch);
    if(ch >= 'A' && ch <= 'Z'){
        printf("UPPERCASE");
    } else{
        printf("lowercase");
    }
    return 0;
}