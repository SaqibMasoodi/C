#include<stdio.h>

int main()
{
    int N, j, k;
    printf("Enter N: ");
    scanf("%d", &N);

    for(int i = 1; i <= N; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("1 ");
        }
        printf("\n");
    }
    k = j-1;
    for(int i = 1; i <= N; i++)
    {
        for(j = k; j > i; j--)
        {
            printf("1 ");
        }
        printf("\n");
    }
    return 0;
}
