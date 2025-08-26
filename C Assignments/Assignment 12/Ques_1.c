#include <stdio.h>

int main()
{
    int i, j, rows, cols;
    int arr[10][10];
    printf("\nEnter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter the matrix elements:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    if (rows == cols)
    {
        for (i = 0; i < rows; i++)
        {
            int temp = arr[i][i];
            arr[i][i] = arr[i][rows - i - 1];
            arr[i][rows - i - 1] = temp;
        }

        printf("\nMatrix elements after interchanging diagonals:\n");
        for (i = 0; i < rows; i++)
        {
            for (j = 0; j < cols; j++)
            {
                printf("%d\t", arr[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nThe matrix you entered is not a square matrix.\n");
    }

    return 0;
}
