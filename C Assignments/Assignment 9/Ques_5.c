#include<stdio.h>
#define max_size 100
int main(){
    int arr[max_size];
    int i,size,max,max2;
    printf("Enter size of Array : ");
    scanf("%d", &size);
    printf("Enter the value of Array : ");
    for(i = 0; i<size; i++){
        scanf("%d", &arr[i]);
    }
    max = arr[0];
    for(i=1; i<size;i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    max2=arr[0];
    for(i=0;i<size;i++){
        if(arr[i]<max && arr[i]>max2){
            max2 = arr[i];
        }
    }
    printf("2nd max element : %d", max2);
    return 0;
}