#include <stdio.h>
int main()
{

    for (int i = 1; i <= 10; i++)
    {
        printf("%d ", i);
        for (int j = 0; j < 2 && i % 3 == 0; j++)
        {
            printf("%d ", i);
        }
    }
    return 0;
}