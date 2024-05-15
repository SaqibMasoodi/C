#include <stdio.h>
int main()
{

    int n, r, num = 1;
    printf("Input n r: ");
    scanf("%d %d", &n, &r);

    for (int i = 1; i <= r; i++)
    {
        num *= n;
    }
    printf("%d", num);
    return 0;
}