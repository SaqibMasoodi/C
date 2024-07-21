#include <stdio.h>
int main()
{
    int row, col;
    printf("Input no of rows: ");
    scanf("%d", &row);
    printf("Input no of cols: ");
    scanf("%d", &col);

    int arr1[row][col];
    int arr2[col][row];

    printf("Input elements: ");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Element[%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arr2[j][i] = arr1[i][j];
        }
    }

    printf("Original Matrix: \n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }

    printf("Transpose of Matrix: \n");
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }
}