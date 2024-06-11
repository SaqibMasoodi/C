#include <stdio.h>
int fact(int);
int power(int, int);

int main()
{
    int x, n;
    float sum = 0.0;

    printf("Input the value of x: ");
    scanf("%d", &x);

    printf("Input the number of terms: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            sum += (float)power(x, 2 * i) / fact(2 * i);
        }
        else
        {
            sum -= (float)power(x, 2 * i) / fact(2 * i);
        }
    }

    printf("The sum = %f\nNumber of terms = %d\nValue of x = %d\n", sum, n, x);

    return 0;
}
int fact(int m)
{
    int fac = 1;
    for (; m > 1; m--)
    {
        fac = fac * m;
    }
    return fac;
}
int power(int n, int m)
{
    int pow = 1;
    for (; m > 0; m--)
    {
        pow = pow * n;
    }
    return pow;
}
