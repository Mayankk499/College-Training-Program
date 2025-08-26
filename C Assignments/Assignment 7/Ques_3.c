#include<stdio.h>
int main(){
    int arr[10] = {0};
    printf("Enter the number : ");
    int n;
    scanf("%d", &n);
    int x = 0;
    while(n>0){
        x = n%10;
        n /= 10;
        ++arr[x];
    }
    for(int i=0; i<10;i++){
        printf("%d", arr[i]);
    }

}