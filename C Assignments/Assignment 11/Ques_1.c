#include<stdio.h>
int main(){
    int arr[5] = {11,22,33,44,55},n;
    printf("Enter no the rotation ");
    scanf("%d", &n);
    for(int i = 0; i <n; i++){
        int temp = arr[0];
        for(int j = 0; j<5; j++){
            arr[j] = arr[j+1];
        }
    }
    printf("\n Array after left rotation : ");
    for(int i = 0; i <5; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}