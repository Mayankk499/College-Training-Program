#include<stdio.h>
#include<string.h>
int main(){
    int len;
    char str1[100];
    printf("Enter the first string : ");
    scanf("%s", str1);
    strupr(str1);
    printf("UPPERCASE string is: %s\n",str1 );
    return 0;
}