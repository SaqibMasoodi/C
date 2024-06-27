// Adding two matrices of the same size. 
#include<stdio.h>
int main(){
    int size;
    printf("Input size of square matrix: ");
    scanf("%d", &size);
    

    int arr1[size][size];
    int arr2[size][size];

    printf("Input elements in the first matrix :\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Element- [%d][%d]: ", i, j);
            scanf("%d", &arr1[i][j]);
        }
        
    }
  
    printf("Input elements in the second matrix :\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Element- [%d][%d]: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
        
    }

    printf("The first matrix is:\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr1[i][j]);
        }
    }

    printf("\nThe second matrix is:\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr2[i][j]);
        }
    }
    
    printf("\nThe addition of two matrix is:\n");
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr2[i][j] + arr1[i][j]);
        }
    }
    
    return 0;    
}