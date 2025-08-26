#include<stdio.h>
int main(){
    int n;
    printf("Input a number: ");
    scanf("%d",&n);
    while(n>0){
        int x;
        x = n%10;
        printf("%d",x);
        n=n/10;
    }


}