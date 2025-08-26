#include<stdio.h>
#include<math.h>
int main(){
    int principle, time;
    float rate;
    scanf("%d %d %f", &principle, &time, &rate);
    float x = (1 + (rate/100));
    float y = pow(x,time);
    float ci = principle*y;
    printf("%f ", ci);
    return 0;
}