#include <stdio.h>
int main()
{
    int n, fac = 1;
    printf("Input n: ");
    scanf("%d", &n);

    for (int i = n; i > 1; i--)
    {
        fac *= i;
    }
    printf("%d", fac);
    return 0;
}