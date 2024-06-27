#include<stdio.h>

int main(){

    int n;
    printf("Input size of square matrix: ");
    scanf("%d", &n);

    int arr[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("Element-[%d][%d] :", i,j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("The matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    } 

    printf("The sum or rows and columns of the matrix is :\n");
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
            sum = sum + arr[i][j];
        }
        printf("%d\n", sum);
    }
    
    for (int j = 0; j < n; j++)
    {
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum = sum + arr[i][j];
        }
        printf("%d ", sum);
    }

    return 0;
}