#include<stdio.h>
int main(){
    int p,t,r;
    printf("Enter the value of P,T,R : ");
    scanf("%d %d %d", &p,&t,&r);
    float SI = (p*t*r)/100;
    printf("%.2f", SI);
    return 0;
}