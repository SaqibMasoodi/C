// Armstrongs in array
#include <stdio.h>
int power(int a, int b)
{
    int pow = 1;
    for (; b > 0; b--)
    {
        pow = pow * a;
    }
    return pow;
}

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

    for (int i = 0; i < n; i++)
    {
        int digits = 0, sum = 0, n = arr[i];

        while (n > 0)
        {
            digits++;
            n = n / 10;
        }
        n = arr[i];

        while (n > 0)
        {
            sum = sum + power(n % 10, digits);
            n = n / 10;
        }

        if (sum == arr[i])
        {
            printf("%d ", arr[i]);
        }
        else
        {
            printf("x ");
        }
    }

    return 0;
}
