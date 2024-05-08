#include <stdio.h>
int main()
{

    int n, r, count;
    printf("Input n r: ");
    scanf("%d %d", &n, &r);
    count = n;

    do
    {
        printf("%d\n", count);
        count += n;
    } while (count <= n * r);

    return 0;
}