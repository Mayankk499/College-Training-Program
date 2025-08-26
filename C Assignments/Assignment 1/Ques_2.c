#include<stdio.h>
int main(){
    int num;
    float value;
    char ch;
    scanf("\n%d \n%f \n%c",&num,&value,&ch);
    printf("\n%d \n%.2f \n%c", num, value, ch); 
    return 0;
}