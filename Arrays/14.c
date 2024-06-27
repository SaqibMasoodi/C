// Write a program in C to insert the values in the array (Unsorted List).
#include <stdio.h>
int main()
{
    int n, new, position;
    printf("Input number of elements: ");
    scanf("%d", &n);

    int arr[n + 1];

    printf("Input %d elements in ascending order:\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted: ");
    scanf("%d", &new);
    printf("Input the position where the value to be inserted: ");
    scanf("%d", &position);

    printf("The current list of array is :\n");
    for(int i = 0; i < n ; i++)
    {
        printf("%d ", arr[i]);
    }

    for (int i = n; i > position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position] = new;

    printf("\nNew list of array is :\n");
    for(int i = 0; i < n + 1; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}