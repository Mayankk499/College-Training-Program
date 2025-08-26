#include<stdio.h>
int main(){
    int sub1 = 95; 
    int sub2 = 76; 
    int sub3 = 85; 
    int sub4 = 90; 
    int sub5 = 89; 
    int total = sub1 + sub2 + sub3 + sub4 + sub5;
    float avg = total/5.0;
    printf("Average : %d", total/5);
    printf("\n");
    printf("percentage : %.2f",avg);
    return 0;
}