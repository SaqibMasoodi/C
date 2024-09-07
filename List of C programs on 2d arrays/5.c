//Check if two matrices are equal
#include <stdio.h>

int main()
{
    int row1, col1, row2, col2;

    printf("Input number of rows for first matrix: ");
    scanf("%d", &row1);
    printf("Input number of columns for first matrix: ");
    scanf("%d", &col1);

    printf("Input number of rows for second matrix: ");
    scanf("%d", &row2);
    printf("Input number of columns for second matrix: ");
    scanf("%d", &col2);

    if (col1 != col2 || row1 != row2)
    {
        printf("Matrices are not equal\n");
        return 0;
    }

    int arr1[row1][col1];
    int arr2[row2][col2];

    printf("Input elements of first matrix:\n");
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }

    printf("Input elements of second matrix:\n");
    for (int i = 0; i < row2; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }

    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            if (arr1[i][j] != arr2[i][j])
            {
                printf("Matrices are not equal\n");
                return 0;
            }
        }
    }

    printf("Matrices are equal\n");
    return 0;
}
