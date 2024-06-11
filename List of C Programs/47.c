//Strong check
#include <stdio.h>
int fact(int);
int main()
{
    int n, m, sum = 0;
    printf("Input n: ");
    scanf("%d", &n);
    m = n;

    while (n > 0)
    {

        sum = sum + fact(n % 10);
        n = n / 10;
        printf("%d \n", sum);
    }
    if (sum == m)
    {
        printf("%d is strong", sum);
        return 0;
    }
    printf("Not Strong", sum);
    return 0;
}
int fact(int m)
{
    int fac = 1;
    while (m > 0)
    {
        fac = fac * m;
        m--;
    }
    return fac;
}