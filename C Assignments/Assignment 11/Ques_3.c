#include<stdio.h>
int main(){
    int r,c,i,j;
    int a[100][100], b[100][100], sum[100][100];
    printf("Enter the number of rows(between 1 and 100): ");
    scanf("%d", &r);
    printf("Enter the number of coloumn (between 1 and 100): ");
    scanf("%d", &c);
    printf("\nEnter elements of the 1st matrix:\n");
    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            scanf("%d", &a[i][j]);
        }
    }
     for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            scanf("%d", &b[i][j]);
        }
    }
     for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("sum of matrix a & b is :  " );
    
     for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}