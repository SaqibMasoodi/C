// Decimal to Octal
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

    for (int i = 0; i < n; i++)
    {
        int n = arr[i];
        int octal = 0, pow = 1;

        while (n)
        {
            octal = octal + (n % 8) * pow;
            pow = pow * 10;
            n = n / 8;
        }
        arr[i] = octal;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}