#include <stdio.h>
int main()
{

    int h, m, s;
A:
    h = 0;
B:
    m = 0;
C:
    s = 0;

D:
    printf("%02d %02d %02d \n", h, m, s); //Follow input prompt, this was just to test %02
    s = s + 1;
    if (!(s == 60))
        goto D;
    m = m + 1;
    if (!(m == 60))
        goto C;
    h = h + 1;
    if (!(h == 24))
        goto B;
    goto A;
}