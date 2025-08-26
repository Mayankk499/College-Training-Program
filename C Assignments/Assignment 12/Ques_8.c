#include <stdio.h>

#define MAX 10

int main() {
    int size, matrix[MAX][MAX];
    int countZero = 0;

    printf("Enter the size of the square matrix: ");
    scanf("%d", &size);

    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] == 0) {
                countZero++;
            }
        }
    }

    if (countZero > (size * size) / 2) {
        printf("The matrix is a sparse matrix.\n");
    } else {
        printf("The matrix is not a sparse matrix.\n");
    }

    return 0;
}
