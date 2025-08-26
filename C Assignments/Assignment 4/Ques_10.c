#include<stdio.h>
int main (){
    int a,b,c,d,e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
    float sum = a+b+c+d+e;
    float avg = sum/500;
    float percentage = avg * 100;
    if(percentage >= 90){
        printf("%f Grade A", percentage);
    } else if(percentage >= 80 && percentage < 90){
        printf("%f Grade B", percentage);
    } else if(percentage >= 70 && percentage < 80){
        printf("%f Grade C", percentage);
    } else if(percentage >= 60 && percentage < 70){
        printf("%f Grade D", percentage);
    } else if(percentage >= 50 && percentage < 60){
        printf("%f Grade E", percentage);
    } else {
        printf("%0.1f Grade f", percentage);
    }
    return 0;
}