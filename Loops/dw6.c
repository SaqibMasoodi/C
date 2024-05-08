#include <stdio.h>

int main()
{
    int n;
    printf("Enter no: ");
    scanf("%d", &n);

    int count = 1;

    do
    {
        printf("%d\n", count);
        count += 2;
    } while (count <= n);

    return 0;
}
