#include<stdio.h>
int main(){
    int arr[5],i,count = 0;
    printf("enter the array: ");
    for(i=0;i<5;i++){
        scanf("%d", &arr[i]);
    }
    for(i=0;i<5;i++){
        if(arr[i]<0){
            count++;
        }
    }
    printf("total negative = %d\n", count);
    return 0;
}