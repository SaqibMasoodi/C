// Write a program in C to copy the elements of one array into another array
#include <stdio.h>
int main()
{
    int n;
    printf("Input no. of elements: ");
    scanf("%d", &n);

    int arr1[n], arr2[100];

    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr1[i]);
    }

    for (int i = 0; i < n; i++)
    {
        arr2[i] = arr1[i];
    }
    arr2[n] = '\0';

    printf("The elements stored in first array are: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr1[i]);
    }
    printf("\nThe elements copied in second array are: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr2[i]);
    }
    return 0;
}
