#include <stdio.h>
int main()
{
    int size;
    printf("Input size of square matrix: ");
    scanf("%d", &size);

    int arr[size][size];

    printf("Input elements of the matrix: ");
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

    for (int i = 0; i < size; i++)
    {
        int temp = arr[i][i];
        arr[i][i] = arr[i][size - i - 1];
        arr[i][size - i - 1] = temp;
    }

    printf("New Matrix: \n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;

}