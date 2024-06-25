//Write a program in C to find the maximum and minimum elements in an array
#include <stdio.h>
int main()
{
    int n;
    printf("Input no. of elements: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }

    int max = arr[0], min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (max > arr[i])
        {
            min = arr[i];
        }
    }
    printf("Maximum element is : %d\nMinimum element is : %d", max, min);
    return 0;
}