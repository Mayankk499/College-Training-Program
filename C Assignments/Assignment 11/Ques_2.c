#include<stdio.h>
int main(){
    int arr[5] = {11,22,33,44,55},n;
    printf("Enter no the rotation ");
    scanf("%d", &n);
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0; i <n; i++){
        int temp = arr[size-1];
        for(int j = size-1;j >= 0; j--){
            arr[j+1] = arr[j];
        }
        arr[0] = temp;
    }
    printf("\n Array after right rotation : ");
    for(int i = 0; i <5; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}