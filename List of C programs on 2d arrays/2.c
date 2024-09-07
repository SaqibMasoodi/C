//Diff of two matrices
#include <stdio.h>

int main()
{
    int n;
    printf("Input length of square matrix: ");
    scanf("%d", &n);

    int arr1[n][n], arr2[n][n], sum[n][n];

    // Input Matrix 1
    printf("Matrix 1: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }

    // Input Matrix 2
    printf("Matrix 2: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }

    // Display Matrix 1
    printf("Matrix 1: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }

    // Display Matrix 2
    printf("Matrix 2: \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }

    // Difference of Matrix 1 and Matrix 2
    printf("The sum (M1 + M2) is : \n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            sum[i][j] = arr1[i][j] - arr2[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
