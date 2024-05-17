#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Input num: ");
    scanf("%d", &n);
    for (int i = 0; n > 0; i++)
    {
        sum = sum + (n % 10);
        n = n / 10;
    }
    printf("%d is the sum of digits", sum);
    return 0;
}