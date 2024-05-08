#include <stdio.h>
int main()
{

    int n, r, s, count;
    printf("Input n s r: ");
    scanf("%d %d %d", &n, &s, &r);

    if (s > r)
    {
        int temp;
        temp = r;
        r = s;
        s = temp;
    }

    count = n * s;

    do
    {
        printf("%d\n", count);
        count += n;
    } while (count <= (n * r));

    return 0;
}