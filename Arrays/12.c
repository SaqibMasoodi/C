// Write a program in C to sort elements of an array in descending order
#include <stdio.h>
int main()
{
    int n;
    printf("Input number of elements: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }
    
    for (int i = 0; i < n; i++)
    {
        for (size_t j = i + 1; j < n; j++)
        {
            if (arr[i] < arr[j])
            {
                int temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }

    printf("Elements of array in sorted ascending order:\n");
    for (int i = 0; i < n; i++)  
    {
        printf("%d ", arr[i]);
    }
    return 0;
}