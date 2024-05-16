#include <stdio.h>
int main()
{
    int n;
    printf("Input num: ");
    scanf("%d", &n);
    for (int j = 0; j < n; j++)
    {

        for (int i = 0; i < 5; i++)
        {
            printf("%d ", i);
        }
        for (int i = 5; i > 0; i--)
        {
            printf("%d ", i);
        }
    }
    printf("0");
}