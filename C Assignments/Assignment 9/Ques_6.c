#include<stdio.h>
int main(){
    int arr[5],i,count_even = 0,count_odd = 0;
    printf("Enter the array element ");
    for(i=0;i<5;i++){
        scanf("%d", &arr[i]);
    }
    for(i=0; i< 5; i++){
        if(arr[i]%2==0){
            count_even++;
        } else
        {
            count_odd++;
        }
        
    }
    printf("Even element %d\n", count_even);
    printf("odd element %d", count_odd);
    
    return 0;
}