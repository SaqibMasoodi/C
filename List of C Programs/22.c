#include <stdio.h>
int main()
{
    int n;
    printf("Input n: ");
    scanf("%d", &n);

    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i <= j; i++)
        {
            if (j % 2 > 0)
            {
                printf("%d", (i % 2));
            }
            else
            {
                printf("%d", (i % 2 < 1));
            }
        }
        printf("\n");
    }
}