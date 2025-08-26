#include<stdio.h>
int main(){
    int min;
    printf("Enter minutes : ");
    scanf("%d", &min);
    printf("%d hours %dminutes", min/60, min%60);
    return 0;
}