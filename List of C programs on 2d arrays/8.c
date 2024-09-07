//find sum of each row and col matrix 
#include <stdio.h>
int main()
{
    int row, col;
    printf("Input no of rows: ");
    scanf("%d", &row);
    printf("Input no of col: ");
    scanf("%d", &col);

    int arr[row][col];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Element[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < row; i++)
    {   
        int sum = 0;
        for (int j = 0; j < col; j++)
        {
            printf("%d ", arr[i][j]);
            sum = sum + arr[i][j];
        }
        printf("%d", sum);
        printf("\n");
    }

    for (int j = 0; j < col; j++)
    {
        int sum = 0;
        for (int i = 0; i < row; i++)
        {
            sum = sum + arr[i][j];
        }
        printf("%d ", sum);
    
    }
    return 0;
}