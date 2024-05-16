#include <stdio.h>

int main()
{
    int n, digit, k, power = 0, p, sum = 0;
    printf("Input n: ");
    scanf("%d", &n);
    int temp = n;

    do
    {
        temp /= 10;
        power++;
    }while(temp);
    temp = n;

    do
    {
        digit = temp % 10;
        k = 1;
        p = power;
        do
        {
            k *= digit;
            p--;
        }while(p);
        sum += k;
        temp /= 10;
    }while(temp);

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
