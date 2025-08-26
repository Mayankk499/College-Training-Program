#include<stdio.h>
int main(){
    int i, al = 0, co = 0;
    char str[100];
    printf("enter the string : ");
    scanf("%s", str);
    for(i=0;str[i]!= '\0'; i++){
        if(str[i]=='a' || str[i] == 'e' || str[i]=='i' || str[i]=='o' || str[i]=='u' ){
            al++;
        }else{
            co++;
        }
    }
    printf("no of vowels : %d\n", al);
    printf("no of constan : %d\n", co);
}