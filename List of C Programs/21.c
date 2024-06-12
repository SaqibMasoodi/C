#include <stdio.h>
int main()
{
    int n, sum = 0, num = 0;
    printf("Input n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        num = 9 + (10 * num);
        printf("%d ", num);
        sum = sum + num;
    }
    printf("\nThe sum is : %d", sum);
    return 0;
}