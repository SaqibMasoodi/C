#include <stdio.h>
int main()
{
    int n = 1, m, digit, k, p;
    printf("Input m: ");
    scanf("%d", &m);
    while (n <= m)
    {
        int temp = n, power = 0, sum = 0;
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
            printf("%d\n", n);
        }
        n++;
    }
    return 0;
}
