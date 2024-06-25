//Write a program in C to print all unique elements in an array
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

    printf("The unique elements are: ");
    for (int i = 0; i < n; i++)
    {
        int check = 1;
        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j] && i != j)
            {
                check = 0;
                break;
            }
        }
        if (check)
        {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
