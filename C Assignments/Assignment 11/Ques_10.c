#include <stdio.h>
int main()
{
    int i, j, rows, cols;
    int matrix[10][10], rowsum, colsum;

    printf("Enter the number of rows and cols: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter the elements of the matrix: \n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
        printf("Sum of row %d = %d\n", i + 1, rowsum);
    }
    for (i = 0; i < rows; i++)
    {
        colsum = 0;
        for (j = 0; j < cols; j++)
        {
            colsum += matrix[j][i];
        }
        printf("Sum of column %d = %d\n", j + 1, colsum);
    }
    return 0;
}