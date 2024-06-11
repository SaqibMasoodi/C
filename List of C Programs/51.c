//Octal to decimal
#include <stdio.h>
int main()
{

    int n, sum = 0, pow = 1;
    printf("Input n: ");
    scanf("%d", &n);

    while (n > 0)
    {
        sum = sum + ((n % 10) * pow);
        pow = pow * 8;
        n = n / 10;
    }

    printf("%d", sum);
    return 0;
}