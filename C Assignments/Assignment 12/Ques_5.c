#include <stdio.h>
#define MAX_ROWS 3
#define MAX_COLS 3

int main() {
    int n, m, i, j, sum = 0;
    printf("Enter the number of rows (n): ");
    scanf("%d", &n);
    printf("Enter the number of columns (m): ");
    scanf("%d", &m);

    if (n != m) {
        printf("Only square matrices can be lower triangular.\n");
        return 1;
    }

    int matrix[n][m];
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Lower Triangular Matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            if (i > j) {
                printf("%d ", matrix[i][j]);
                sum += matrix[i][j];
            } else {
                printf("0 ");
            }
        }
        printf("\n");
    }
    printf("Sum of Lower Triangular Matrix: %d\n", sum);  

    return 0;
}