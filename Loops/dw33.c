#include <stdio.h>
int main()
{

    int n, r, nr, factn = 1, factr = 1, factnr = 1;

    printf("Input n r: ");
    scanf("%d %d", &n, &r);

    if (n < 0 || r < 0 || n < r)
    {
        printf("Incorrect input\n");
        return 1;
    }

    nr = n - r;
    do
    {
        factnr = factnr * nr;
        nr--;
    } while (nr > 1);

    do
    {
        factn = factn * n;
        n--;
    } while (n > 1);

    do
    {
        factr = factr * r;
        r--;
    } while (r > 1);

    printf("%d", factn / (factr * factnr));

    return 0;
}
