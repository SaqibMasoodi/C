#include <stdio.h>
int main()
{
    int n, sum = 0;
    for (int i = 0; i < 10; i++)
    {
        printf("Input num: ");
        scanf("%d", &n);

        sum += n;
    }
    printf("%d is the sum", sum);
    return 0;
}