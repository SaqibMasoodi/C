#include <stdio.h>
int main()
{

    int n, r, num = 1;
    printf("Input n r: ");
    scanf("%d %d", &n, &r);

    do
    {
        num = num * n;
        r--;
    } while (r > 0);

    printf("%d", num);
    return 0;
}