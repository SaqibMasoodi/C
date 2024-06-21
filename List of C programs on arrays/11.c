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
    for (size_t i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    printf("The sum is : %d\nThe average is : %f", sum, (float)sum/n);
    return 0;
}