#include <stdio.h>
int main()
{

    int a = 0, b = 1, z, n;
    printf("Input n: ");
    scanf("%d", &n);
    if (n == 1)
    {
        printf("0 ");
        return 0;
    }
    if (n == 2)
    {
        printf("0 1 ");
        return 0;
    }

    printf("%d %d ", a, b);
    for (int i = 0; i < n - 2; i++)
    {
        z = a + b;
        printf("%d ", z);
        a = b;
        b = z;
    }
}
