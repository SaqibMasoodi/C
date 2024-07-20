#include <stdio.h>

int main()
{
    int row, col, m;
    printf("Input number of rows: ");
    scanf("%d", &row);
    printf("Input number of columns: ");
    scanf("%d", &col);

    int arr[row][col];

    // Input matrix elements
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Display matrix
    printf("Matrix is:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    // Input scalar for multiplication
    printf("Input number you wish to multiply the matrix by: ");
    scanf("%d", &m);

    // Display scalar product
    printf("Scalar Product is:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", m * arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
