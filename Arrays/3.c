// Write a program in C to find the sum of all elements of the array
#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Input no. of elements: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("Sum of all elements stored in the array is: %d ", sum);

    return 0;
}