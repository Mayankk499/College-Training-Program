#include<stdio.h>
int main(){
    int ch;
    printf("Enter character : ");
    scanf("%c", &ch);
    if((ch>='a' && ch<='z') || (ch>='A' && ch >= 'Z')){
        printf("Character is Alphabet %c ", ch);
    } else {
         printf("Character is not an Alphabet %c ", ch);
    }
    return 0;
}