#include<stdio.h>
int main(){
    int id;
    int hr;
    float salary = 15000;
    scanf("%d %d", &id, &hr);
    salary *= hr;
    printf("Employee ID = 0%d", id);
    printf("\n");
    printf("Salary : %.2f", salary);




    return 0;
}