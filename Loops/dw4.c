#include <stdio.h>

int main()
{

    int count = 1;

    do
    {
        printf("%d\n", count);
        count += 2;
    } while (count <= 20);

    return 0;
}
