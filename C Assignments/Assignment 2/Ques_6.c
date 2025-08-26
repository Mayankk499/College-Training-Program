#include<stdio.h>
int main(){
    int distence;
    float fuel;
    scanf("%d %f", &distence, &fuel);
    float milage;
    milage = distence/fuel;

    printf("%0.2f", milage);
    return 0;
}