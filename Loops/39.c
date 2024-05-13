#include <stdio.h>

int main()
{
    int n = 1, m, digit, k,  p;
    printf("Input m: ");
    scanf("%d", &m);
X:  int temp = n, power = 0, sum = 0;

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
        printf("%d\n", n);
    }
    n++;
    if (n <= m )
    {
        goto X;
    }
    
    return 0;
}
