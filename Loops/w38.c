#include <stdio.h>
int main()
{
    int n, digit, k, power = 0, p, sum = 0;
    printf("Input n: ");
    scanf("%d", &n);
    int temp = n;

    while (temp)
    {
        temp /= 10;
        power++;
    }
    temp = n;

    while (temp)
    {
        digit = temp % 10;
        k = 1;
        p = power;
        while (p)
        {
            k *= digit;
            p--;
        }
        sum += k;
        temp /= 10;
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
