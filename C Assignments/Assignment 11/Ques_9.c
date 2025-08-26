#include<stdio.h>
#define SIZE 3
int main(){
    int A[SIZE][SIZE];
    int row, col, sum = 0;
    printf("Enter elements in a %d x %d matrix:\n", SIZE, SIZE);
    for(row = 0; row < SIZE; row++){
        for(col = 0; col < SIZE; col++){
            scanf("%d", &A[row][col]);
        }
    }
    for(row = 0; row < SIZE; row++){
        sum = sum + A[row][SIZE - row - 1];
    }
    printf("Sum of minor diagonal elements = %d\n", sum);
    return 0;
}