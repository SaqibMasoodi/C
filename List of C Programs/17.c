#include <stdio.h>
int line(int, int);
int main()
{
    int n;
    printf("Input n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        line(n - i, i );
        printf("\n");
    }
    return 0;
    
}
int line(int p, int q)
{
    for (int i = 1; i <= p; i++)
    {
        printf(" ");
    }
    for (int i = 1; i <= q; i++)
    {
        printf("%d ", q);
    }
}
