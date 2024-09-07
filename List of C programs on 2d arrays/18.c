// check symmetric matrix
#include <stdio.h>

int main()
{
    int size;
    printf("Input size: ");
    scanf("%d", &size);

    int arr[size][size];

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Element[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("The matrix is:\n");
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
            if (arr[i][j] != arr[j][i])
            {
                printf("The matrix is not symmetric!");
                return 0;
            }
        }
    }
    printf("The matrix is symmetric.\n");

    return 0;
}
