#include <stdio.h>
int fac(int);
int main()
{
    int n;
    printf("Input the number: ");
    scanf("%d", &n);

    printf("The factorial of %d is: %d", n, fac(n));
}
int fac(int m)
{
    int fact = 1;
    while (m > 1)
    {
        fact = fact * m;
        m--;
    }
    return fact;
}