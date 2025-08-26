#include<stdio.h>
int main(){
    int n1,n2;
    scanf("%d %d", &n1,&n2);
    printf("LCm of %d and %d is : ", n1,n2);
    int a = n1;
    int b = n2;
    while (n1!=n2){
        if(n1<n2){
            n1 = n1;
            n2 =n2-n1;
        }
        else {
            n2=n2;
            n1=n1-n2;
        }
    }
        printf(" %d", (a*b)/n2);
    

    return 0;
}