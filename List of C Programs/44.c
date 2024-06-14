#include <stdio.h>

int hcf(int, int);

int main()
{
    int n, m;
    printf("Input n m: ");
    scanf("%d %d", &n, &m);

    printf("LCM of %d and %d is : %d\n", n, m, (n * m) / hcf(n, m));
    return 0;

}
int hcf(int x, int y){

    int hcf = 1;
    if (y > x)
    {
        int temp = y;
        y = x;
        x = y;
    }

    for (int i = 1; i < y; i++)
    {
        if (x % i == 0 && y % i == 0)
        {
            hcf = i;
        }
    }

    return hcf;

}