//Check identity matrix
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
            if ((i == j && arr[i][j] != 1) || (i != j && arr[i][j] != 0))
            {
                printf("Not Identity Matrix!\n");
                return 0;
            }
        }
    }
    printf("The matrix is an Identity matrix.\n");
    return 0;
}
