#include <stdio.h>
int main()
{

    int n, new = 0;
    printf("Input no: ");
    scanf("%d", &n);

    do
    {
        int a = n % 10;
        new = 10 * new + a;
        n /= 10;
        printf("%d %d %d\n", a, new, n);

    } while (n);

    printf("%d", new);

    return 0;
}
