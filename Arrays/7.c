//Write a program in C to merge two arrays of the same size sorted in descending order
#include <stdio.h>
int main()
{
    int n, m;

    printf("Input no. of elements in first array: ");
    scanf("%d", &n);

    int arr1[n];
    for (int i = 0; i < n; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr1[i]);
    }

    printf("Input no. of elements in second array: ");
    scanf("%d", &m);

    int arr2[m];
    for (int i = 0; i < m; i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr2[i]);
    }

    for (int i = 0; i < m; i++)
    {
        arr1[n + i] = arr2[i];
    }

    for (int i = 0; i < n + m; i++)
    {
        for (int j = i + 1; j < n + m; j++)
        {
            if (arr1[i] < arr1[j])
            {
                int temp = arr1[i];
                arr1[i] = arr1[j];
                arr1[j] = temp;
                i = 0;
            }
        }
    }

    for (int i = 0; i < n + m; i++)
    {
        printf("%d ", arr1[i]);
    }
    return 0;
}
