//Decimal to binary
#include <stdio.h>
int main()
{

    int n, sum = 0, pow = 1;
    printf("Input n: ");
    scanf("%d", &n);

    while (n > 0)
    {
        sum = sum + ((n % 2) * pow);
        pow = pow * 10;
        n = n / 2;
    }

    printf("%d", sum);
    return 0;
}