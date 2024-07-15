#include <stdio.h>
int main()
{
    int n, sum = 0;
    printf("Test Data: ");
    scanf("%d", &n);
    printf("The fist %d natural numbers are: ", n);
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", i);
        sum = sum + i;
    }
    printf("\nThe sum is : %d", sum);
    return 0;
}