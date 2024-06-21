// Delete element
#include <stdio.h>
int main()
{
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Input elements separated by a space:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int index;
    printf("Input index of the element to be removed: ");
    scanf("%d", &index);

    for (int i = index; i < n; i++)
    {
        arr[i] = arr[i + 1];
    }

    printf("The new array is:\n");
    for (int i = 0; i < n - 1; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}