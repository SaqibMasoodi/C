// Decimal to octal
#include <stdio.h>
int main()
{
    int n, sum = 0, pow = 1;
    printf("Input n: ");
    scanf("%d", &n);

    while (n > 0)
    {
        sum = sum + ((n % 8) * pow);
        pow = pow * 10;
        n = n / 8;
    }

    printf("%d", sum);
    return 0;
}