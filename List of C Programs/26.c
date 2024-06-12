#include <stdio.h>
int main()
{
    int n, sum = 0, num = 0;
    printf("Input number of terms: ");
    scanf("%d", &n);

    for (int i = 1; i < n; i++)
    {
        num = 1 + (10 * num);
        printf("%d + ", num);
        sum = sum + num;
    }
    num = 1 + (10 * num);
    printf("%d", num);
    sum = sum + num;
    printf("\nThe Sum is : %d", sum);
    return 0;
}