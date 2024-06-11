//Strong generate
#include <stdio.h>
int fact(int);
int main()
{
    int a, z;
    printf("Input a z: ");
    scanf("%d %d", &a, &z);

    for (int i = a; i <= z; i++)
    {
        int sum = 0;
        int m = i;
        while (m > 0)
        {
            sum = sum + fact(m % 10);
            m = m / 10;
        }
        if (sum == i)
        {
            printf("%d is strong\n", sum);
        }
    }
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