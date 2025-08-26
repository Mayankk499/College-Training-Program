#include<stdio.h>
int main(){
    int p1 = 5,p2 = 4;
    float w1 = 15,w2 = 25;
    float avg;
    float count = 0;
    float averege = 0;
    avg = (w1*p1) + (w2 * p2);
    count =  (p1+p2);
    averege = avg / count;
    printf("%0.4f ", averege);
    

    return 0;
}