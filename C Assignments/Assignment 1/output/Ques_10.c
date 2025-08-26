#include<stdio.h>
int main(){
    int sec;
    printf("Enter the num of secands : ");
    scanf("%d", &sec);
    int hours = sec/3600;
    sec = sec -(hours*3600);
    int mins = sec/60;
    sec = sec -(mins*60);
    printf("%d hours %d minutes %d secands", hours , mins, sec);
    return 0;
}