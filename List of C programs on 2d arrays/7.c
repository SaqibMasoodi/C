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
        sum = sum + arr[i][size - i - 1];
    }

    printf("The sum of the diagonal elements of the matrix is : %d", sum);

    return 0;
}