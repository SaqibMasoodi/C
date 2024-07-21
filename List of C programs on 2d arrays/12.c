#include <stdio.h>
int main()
{
    int size, sum = 0;
    printf("Input size of square matrix: ");
    scanf("%d", &size);

    int arr[size][size];

    printf("Input elements of the matrix: \n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Element[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Original matrix: \n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    for (int j = 0; j < size; j++)
    {
        for (int i = 0; i < size; i++)
        {
            if (i > j)
            {
                arr[i][j] = 0;
            }
        }
    }

    printf("Upper Triangular Matrix: \n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            sum = sum + arr[i][j];
        }
    }

    printf("Sum of upper triangular matrix = %d", sum);

    return 0;
}