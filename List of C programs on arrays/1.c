// Max and Min
#include <stdio.h>
int main()
{
    int n;
    printf("Number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Input elements separated by a space: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int max = arr[0], min = arr[0];

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("%d is max\n%d is min", max, min);
    return 0;
}