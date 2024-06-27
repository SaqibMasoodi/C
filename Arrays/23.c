//Write a program in C to find the sum of the right diagonals of a matrix
#include<stdio.h>

int main(){
    
    int size;
    printf("Enter size of square matrix: ");
    scanf("%d", &size);

    int arr[size][size];

    printf("Input elements of the matrix:\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Element [%d][%d]: ", i,j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("The matrix is :\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int sum = 0;
    for (int i = 0, j = size -1; i < size; i++, j--)
    {
        sum = sum + arr[i][j];
    }

    printf("Sum of elements of right diagonal: %d", sum);
    return 0;
}