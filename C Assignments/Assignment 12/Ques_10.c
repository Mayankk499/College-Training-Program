#include <stdio.h>

#define MAX 10

int main() {
    int size, matrix[MAX][MAX];
    int determinant = 0;

    printf("Enter the size of the square matrix: ");
    scanf("%d", &size);

    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int x = 0; x < size; x++) {
        int submatrix[MAX][MAX];
        for (int i = 1; i < size; i++) {
            int subcol = 0;
            for (int j = 0; j < size; j++) {
                if (j != x) {
                    submatrix[i - 1][subcol] = matrix[i][j];
                    subcol++;
                }
            }
        }

        int subdeterminant = 1;
        for (int i = 0; i < size - 1; i++) {
            subdeterminant = subdeterminant * submatrix[i][i];
        }

        if (x % 2 == 0) {
            determinant += matrix[0][x] * subdeterminant;
        } else {
            determinant -= matrix[0][x] * subdeterminant;
        }
    }

    printf("The determinant of the matrix is: %d\n", determinant);
    return 0;
}
