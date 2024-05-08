#include <stdio.h>

int main()
{
    int count = 0;

    do
    {
        count += 2;
        printf("%d\n", count);
    } while (count < 20);

    return 0;
}
