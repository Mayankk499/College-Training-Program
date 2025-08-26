#include<stdio.h>
int main()
{
    int m;
    printf("Enter rows of 1st matrix : ");
    scanf("%d", &m);
    int n;
    printf("Enter cols of 1st matrix : ");
    scanf("%d", &n);
    int p;
    printf("Enter rows of 2nd matrix : ");
    scanf("%d", &p);
    int q;
    printf("Enter cols of 2nd matrix : ");
    scanf("%d", &q);
    if(n==p){
        int a[m][n];
        printf("Enter elements of 1st matrix : ");
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                scanf("%d", &a[i][j]);
            }
        }
        int b[p][q];
        printf("Enter elements of 2nd matrix : ");
        for(int i = 0; i < p; i++){
            for(int j = 0; j < q; j++){
                scanf("%d", &b[i][j]);
            }
        }
        int res[m][q];
        for(int i = 0; i < m; i++){
            for(int j = 0; j < q; j++){
                res[i][j] = 0;

                for(int k = 0; k < n; k++){
                    res[i][j] += a[i][k]*b[k][j];
                }
            }
        }

        for(int i = 0; i < m; i++){
            for(int j = 0; j < q; j++){
                printf("%d ", res[i][j]," ");
            }
            printf("\n");
        }

    }else{
        printf("The matrix can't be multiplied");
    }
    return 0;
}