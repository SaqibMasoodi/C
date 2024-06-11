//AP
#include <stdio.h>
int main()
{
    int a, n, d;
    printf("Input a n d: ");
    scanf("%d %d %d", &a, &n, &d);
    int sum = a;

    printf("%d", a);
    for (int i = 1; i < n; i++)
    {
        a = a + d;
        sum = sum + a;
        printf(" + %d", a);
    }
    printf(" = %d", sum);
    return 0;
}