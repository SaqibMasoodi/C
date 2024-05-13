#include <stdio.h>

int main()
{
    int n, digit, k, power = 0, p, sum = 0;
    printf("Input n: ");
    scanf("%d", &n);
    int temp = n;

A:
    if (temp)
    {
        temp /= 10;
        power++;
        goto A;
    }
    temp = n;
B:
    if (temp)
    {
        digit = temp % 10;
        k = 1;
        p = power;
    C:

        if (p)
        {
            k *= digit;
            p--;
            goto C;
        }
        sum += k;
        temp /= 10;
        goto B;
    }
    if (sum == n)
    {
        printf("Armstrong");
    }
    else
    {
        printf("Not Armstrong");
    }

    return 0;
}
