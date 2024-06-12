#include <stdio.h>
int main()
{
    int n, c = 1, sum = 0;
    printf("enter a number : ");
    scanf("%d", &n);

    printf("The positive divisors are: ");
    for (c = 1; c < n; c++)
    {
        int z = n % c;

        if (z == 0)
        {
            printf("%d ", c);
            sum += c;
        }
    }
    printf("\nThe sum is: %d", sum);

    if (sum == n)
    {
        printf("\nNumber is perfect");
    }
    else
    {
        printf("not perfect");
    }
    return 0;
}