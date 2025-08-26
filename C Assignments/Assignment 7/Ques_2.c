#include<stdio.h>
int main(){
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    int rev = 0;
    int nn = n;
    

    while(n>0){
        int rem = n%10;
        n = n/10;
        rev = rev*10+rem;
        
    }
    if(rev==nn){
        printf("palindrom");
    }
    else
        printf("not palindrom");

    
    return 0;
}