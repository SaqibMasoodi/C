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

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            sum = sum + arr[i];
        }
    }
    printf("The sum is : %d", sum);
    return 0;
}