#include <stdio.h>
int main()
{
    int n, bigBoy = 0;

    for (int i = 1; i <= 10; i++)
    {
        printf("Input prompt number %d: ", i);
        scanf("%d", &n);

        if (n > bigBoy)
        {
            bigBoy = n;
        }
    }
    printf("%d is massive", bigBoy);
    return 0;
}