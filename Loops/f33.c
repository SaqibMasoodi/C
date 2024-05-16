#include <stdio.h>
int main()
{
    int n, r, nr, facn = 1, facr = 1, facnr = 1;
    printf("Input n r: ");
    scanf("%d %d", &n, &r);

    if (r > n)
    {
        printf("Kya kar raha hai yaar?, galat input");
        return 0;
    }
    
    nr = n - r;
    
    for (int i = n; i > 1; i--)
    {
        facn *= i;
    }
    for (int i = r; i > 1; i--)
    {
        facr *= i;
    }
    for (int i = nr; i > 1; i--)
    {
        facnr *= i;
    }
    printf("%d", facn/(facr * facnr));
    return 0;
}