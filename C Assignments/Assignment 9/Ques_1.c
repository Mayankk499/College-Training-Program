#include<stdio.h>
int main(){
    int arr[5],i;
    printf("Enter the value");
    for(i=0;i<5;i++){
        scanf("%d", &arr[i]);
    }
    printf("entered elements are: ");
    for(i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}