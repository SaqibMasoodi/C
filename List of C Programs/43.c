#include <stdio.h>
int main()
{
    int n, m, hcf = 1;
    printf("Input n m: ");
    scanf("%d %d", &n, &m);

    if (m > n)
    {
        int temp = m;
        m = n;
        n = temp;
    }

    for (int i = 1; i < m; i++)
    {
        if (m % i == 0 && n % i == 0)
        {
            hcf = i;
        }
    }

    printf("HCF of %d and %d is : %d", n, m, hcf);
    return 0;
}