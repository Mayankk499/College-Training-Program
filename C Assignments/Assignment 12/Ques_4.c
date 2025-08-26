#include <stdio.h>

int main() {
    int n, m, i, j, sum = 0;
    printf("Enter the number of rows (n): ");
    scanf("%d", &n);
    printf("Enter the number of columns (m): ");
    scanf("%d", &m);

    if (n != m) {
        printf("Only square matrices can be upper triangular.\n");
        return 1;
    }

    int matrix[n][m];
    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Sum of Upper Triangular Matrix:\n", sum);
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            if (i > j) {
                printf("0 ");
            } else {
                printf("%d ", matrix[i][j]);
                sum += matrix[i][j];

            }
        }
        printf("\n");
    }
    printf("Sum of Upper Triangular Matrix: %d\n", sum);

    return 0;
}